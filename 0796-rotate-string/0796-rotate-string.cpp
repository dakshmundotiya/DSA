class Solution {
public:
    bool rotateString(string s, string goal) {
        


if(s.size()!=goal.size()){
	return false;
	}


int d=0;
while(d<s.size()){

if(s==goal){
	return true;
	}

        char first = s[0];  // Store first character

        s.erase(0, 1);      // Remove first character

        s.push_back(first); // Add it at the end

d++;
}
return false;
    }
};