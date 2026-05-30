#include <string>

const std::string pointNames[4] = {"Love", "Fifteen", "Thirty", "Forty"};

const std::string tennis_score(int player1Score, int player2Score) {
    std::string player1Name = "player1";
    std::string player2Name = "player2";
    bool isEndgame = !((player1Score < 4 && player2Score < 4) && (player1Score + player2Score < 6));
    if (!isEndgame) {
        std::string score = pointNames[player1Score];
        return (player1Score == player2Score) ? score + "-All" : score + "-" + pointNames[player2Score];
    } else {
        if (player1Score == player2Score)
            return "Deuce";
        std::string lead = player1Score > player2Score ? player1Name : player2Name;
        bool isAdvantage = (player1Score-player2Score)*(player1Score-player2Score) == 1;
        if (isAdvantage)
            return "Advantage " + lead;
        else
            return "Win for " + lead;
    }
}