class Solution {
public:
    string simplifyPath(string path) {
         stack<string> st;
        stringstream ss(path);
        string dir;

        // Extract directory names separated by '/'
        while (getline(ss, dir, '/')) {

            // Ignore empty strings and current directory
            if (dir == "" || dir == ".") {
                continue;
            }

            // Go to parent directory
            else if (dir == "..") {

                if (!st.empty()) {
                    st.pop();
                }
            }

            // Valid directory name
            else {
                st.push(dir);
            }
        }

        // Construct the canonical path
        string result = "";

        while (!st.empty()) {
            result = "/" + st.top() + result;
            st.pop();
        }

        // If no directory exists, return root
        if (result == "") {
            return "/";
        }

        return result;
    }
};