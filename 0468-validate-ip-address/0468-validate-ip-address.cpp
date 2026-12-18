
class Solution {
public:
    string validIPAddress(string queryIP) {

        if(queryIP.empty())
            return "Neither";

        if(queryIP.back() == '.' || queryIP.back() == ':')
            return "Neither";

        // IPv4 validation
        if(queryIP.find('.') != string::npos)
        {
            stringstream ss(queryIP);
            string part;
            int count = 0;

            while(getline(ss, part, '.'))
            {
                count++;

                if(part.empty() || part.size() > 3)
                    return "Neither";

                if(part.size() > 1 && part[0] == '0')
                    return "Neither";

                for(char c : part)
                {
                    if(!isdigit(c))
                        return "Neither";
                }

                int num = stoi(part);

                if(num > 255)
                    return "Neither";
            }

            return count == 4 ? "IPv4" : "Neither";
        }

        // IPv6 validation
        else if(queryIP.find(':') != string::npos)
        {
            stringstream ss(queryIP);
            string part;
            int count = 0;

            while(getline(ss, part, ':'))
            {
                count++;

                if(part.empty() || part.size() > 4)
                    return "Neither";

                for(char c : part)
                {
                    if(!isxdigit(c))
                        return "Neither";
                }
            }

            return count == 8 ? "IPv6" : "Neither";
        }

        return "Neither";
    }
};
