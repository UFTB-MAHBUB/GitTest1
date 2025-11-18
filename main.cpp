#include <iostream>
using namespace std;
#include <map>

int main()
{
    int MetaAi = 0; // MetaAi 🤮
    cin >> MetaAi; 

    while (1)
    {
        MetaAi++;
        int KannaEmojiLoveWithFingerEmoji = MetaAi; // KannaEmojiLoveWithFingerEmoji 🥹🫶🏻


        map<int, int> mp;

        while (KannaEmojiLoveWithFingerEmoji)
        {
            mp[KannaEmojiLoveWithFingerEmoji % 10]++; 
            KannaEmojiLoveWithFingerEmoji /= 10;
        }

        int IrshadVaiErFavouriteEmoji  = 1;   // IrshadVaiErFavouriteEmoji 🥹🫶🏻

        for (auto it : mp)
        {
            if (it.second > 1)
            {
                IrshadVaiErFavouriteEmoji = 0;
                break;
            }
        }
        if (IrshadVaiErFavouriteEmoji)
        {
            cout << MetaAi << endl;
            break;
        }
    }

    return 0;
}