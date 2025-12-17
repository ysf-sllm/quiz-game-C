#include <stdio.h>
#include <stdlib.h>
#include<string.h>
#include<ctype.h>
// defining the colors so i can use them easly
#define RESET   "\033[0m"
#define BLUE    "\033[1;34m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define RED     "\033[1;31m"
#define MAGENTA "\033[1;35m"
#define CYAN    "\033[1;36m"
//defining the structure of the player
typedef struct Joeur
    {
        int sujet;
        int nb_pts;
        int nb_fautes;
    }joeur;
//defining the best score
int score=0;
int main() {
    //the homepage
    //i used for to give the player to ability to play many times
    for (int j = 0; j < 1000; j++) {
        printf("%s\t\t\t\t\t   C PROGRAM QUIZ GAME%s\n", BLUE, RESET);
        printf("%s\t\t\t\t-------------------------------------------------%s\n", BLUE, RESET);
        printf("%s\t\t\t\t\t\tWELCOME%s\n", GREEN, RESET);
        printf("%s\t\t\t\t\t\t  to%s\n", YELLOW, RESET);
        printf("%s\t\t\t\t\t\tTHE GAME%s\n", RED, RESET);
        printf("%s\t\t\t\t-------------------------------------------------%s\n", BLUE, RESET);
        printf("%s\t\t\t\t-------------------------------------------------%s\n", BLUE, RESET);
        printf("%s\t\t\t\t  BECOME A MILLIONAIRE!!!!!!!!!!!%s\n", MAGENTA, RESET);
        printf("%s\t\t\t\t-------------------------------------------------%s\n", BLUE, RESET);
        printf("%s\t\t\t\t-------------------------------------------------%s\n", BLUE, RESET);
        printf("%s\t\t\t\t  >Press S to start the game%s\n", CYAN, RESET);
        printf("%s\t\t\t\t  >Press V to view the highest score%s\n", CYAN, RESET);
        printf("%s\t\t\t\t  >Press R to reset score%s\n", CYAN, RESET);
        printf("%s\t\t\t\t  >Press H for help%s\n", CYAN, RESET);
        printf("%s\t\t\t\t  >Press Q to quit%s\n", CYAN, RESET);
        printf("%s\t\t\t\t-------------------------------------------------%s\n\n", BLUE, RESET);

        char rep;
//rep is the response that the player is gonna give it it has to be one of the choices up in the list
        do {
            scanf("%c", &rep);
            rep = toupper(rep);
        } while (rep != 'S' && rep != 'V' && rep != 'R' && rep != 'H' && rep != 'Q');

        system("cls");

        switch (rep) {
            case 'S':
            {
                joeur j1 = (joeur) {0, 0, 0};
                tour_echauffement(j1);
                break;
            }
            case 'V':
                system("cls");
                printf("%sThe highest score is %d%s\n", GREEN, score, RESET);
                break;
            case 'R':
                system("cls");
                score = 0;
                printf("%sHighest score is reset%s\n", YELLOW, RESET);
                break;
            case 'H':
                system("cls");
                help();
                break;
            case 'Q':
                exit(0);
                break;
        }
    }
}

//this function provides the player with the game rules
void help() {
    printf("%s<>A number of questions are asked, and the user receives a cash prize for each correct answer given.%s\n\n", CYAN, RESET);
    printf("%s<>In the quiz game, questions are chosen to cover all areas of a typical quiz competition.%s\n\n", CYAN, RESET);
    printf("%s<>The user's general knowledge is tested with quiz questions concerning science, technology, History, sports, general health, geography%s\n\n", CYAN, RESET);
    printf("%s<>There are two rounds%s\n\n", YELLOW, RESET);
    printf("The user must pass the first round to reach the second.\n\n");
    printf("%s<>the first round is called 'WARM UP ROUND'%s\n\n", MAGENTA, RESET);
    printf("\t%s<-->The user is asked a total of three simple question and must be able to answer at least two of them correctly to advance to the next round%s\n\n", MAGENTA, RESET);
    printf("\t%s<-->If the user is unable to do so, they are not allowed to continue%s\n\n", MAGENTA, RESET);
    printf("%s<>The second round is called 'CHALLENGE ROUND'%s\n\n", MAGENTA, RESET);
    printf("\t%s<-->The user will be asked questions continuously, and for each correct answer given, they will win $100,000!%s\n\n", MAGENTA, RESET);
    printf("%s<>The game ends when the user's cash prize reaches $1 million or when there are 3 false answers given%s\n\n", RED, RESET);
    printf("%s<>In the CR if the player reaches 3 wrong answers, he will only get $50K for every question that he answered right%s\n\n", RED, RESET);
    printf("%s<>In the CR if the player answers all of the 12 questions correctly, he would win the $1M prize or else he would get $75K for every question that answered right%s\n\n", GREEN, RESET);
}
//this function starts the game with a warm up round
void tour_echauffement(joeur j1)
{
    int rep;
    printf("%sBIENVENUE DANS LE TOUR D'ECHAUFFEMENT!!!%s\n\n", MAGENTA, RESET);
    printf("%sSelectionner le sujet du quiz:%s\n\n", YELLOW, RESET);
    printf("%s1:Science \t\t 2:Technology\n\n3:Sports \t\t 4:General Health\n\n5:Geography \t\t 6:History%s\n\n", CYAN, RESET);
    scanf("%d",&rep);
    //the player has to choose one of the themes in which he would like to take the quiz
    system("cls");
    switch (rep)
    {
    case 1:
        j1.sujet=1;
        quiztesc(j1);
        printf("%d\n",j1.nb_pts);
        break;
    case 2:
        j1.sujet=2;
        quiztetech(j1);
        break;
    case 3:
        j1.sujet=3;
        quiztesprt(j1);
        break;
    case 4:
        j1.sujet=4;
        quiztegh(j1);
        break;
    case 5:
        j1.sujet=5;
        quiztegeo(j1);
        break;
    case 6:
        j1.sujet=6;
        quiztehist(j1);
        break;
    }
}
//all the warm up round functions are named like "quizte"+"sc/tech/sprt/gh/geo/hist"

void quiztesc(joeur j1) {
    printf("%sWhat is the closest planet to the sun?%s\n\n", CYAN, RESET);
    printf("%sA)Mars \t B)Earth \t C)Mercury \t D)Venus%s \n\n", YELLOW, RESET);
//every question will be asked with a printf and the response will be got with a scanf and would be checked to see if it'a a,b,c or d otherwise it won't be accepted
    char reps;

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');
//if the response is right it would write correct in green otherwise incorrect in red
    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWho developed the theory of relativity?%s\n\n", CYAN, RESET);
    printf("%sA)Isaac Newton \t B)Albert Einstein \t C)Galileo Galilei \t D)Nikola Tesla%s \n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'B') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhat is the most abundant element in the universe?%s\n\n", CYAN, RESET);
    printf("%sA)Oxygen \t B)Carbon \t C)Helium \t D)Hydrogen%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'D') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sYou've earned %d Point(s)%s\n", BLUE, j1.nb_pts, RESET);
//the player has to get at least 2/3 questions right to go the the champions round
    if (j1.nb_pts >= 2) {
        printf("%sWELL DONE !!!, YOU'VE EARNED YOUR WAY TO THE CHAMPIONS ROUND!!!!\n HAVE FUN AND GOOD LUCK ;)%s\n\n", GREEN, RESET);
        manche_challenge(j1);
    } else {
        printf("%sYou've lost :( , Thanks for playing%s", RED, RESET);
    }

    if (j1.nb_pts > score) {
        score = j1.nb_pts;
    }
}
//same as "void quiztesc(joeur j1)"
void quiztetech(joeur j1) {
    printf("%sWhat does 'HTTP' stand for?%s\n\n", CYAN, RESET);
    printf("%sA)Hyper Text Transmission Protocol \t B)Hyper Text Transfer Protocol \t C)Hyper Text Transfer Program \t D)Hyper Text Transfer Program%s \n\n", YELLOW, RESET);

    char reps;

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'B') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhich company developed the Android operating system?%s\n\n", CYAN, RESET);
    printf("%sA)Apple \t B)Microsoft \t C)Google \t D)IBM%s \n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhat is the main function of a CPU in a computer?%s\n\n", CYAN, RESET);
    printf("%sA)To store data \t B)To generate graphics \t C)To execute instructions \t D)To provide internet connectivity%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sYou've earned %d point(s)%s\n", BLUE, j1.nb_pts, RESET);

    if (j1.nb_pts >= 2) {
        printf("%sWELL DONE !!!, YOU'VE EARNED YOUR WAY TO THE CHAMPIONS ROUND!!!!\n HAVE FUN AND GOOD LUCK ;)%s\n\n", GREEN, RESET);
        manche_challenge(j1);
    } else {
        printf("%sYou've lost :( , Thanks for playing%s", RED, RESET);
    }

    if (j1.nb_pts > score) {
        score = j1.nb_pts;
    }
}
//same as "void quiztesc(joeur j1)"
void quiztesprt(joeur j1)
{
    printf("%sWhich country won the FIFA World Cup in 2018?%s\n\n", CYAN, RESET);
    printf("%sA)Germany \t B)Brazil \t C)France \t D)Argentina%s \n\n", YELLOW, RESET);

    char reps;

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sIn which sport would you perform a slam dunk?%s\n\n", CYAN, RESET);
    printf("%sA)Baseball \t B)Basketball \t C)Volleyball \t D)Tennis%s \n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'B') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhat is the maximum number of players allowed on the field for one team in soccer?%s\n\n", CYAN, RESET);
    printf("%sA)9 \t B)10 \t C)11 \t D)12%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sYou've earned %d point(s)%s\n", BLUE, j1.nb_pts, RESET);

    if (j1.nb_pts >= 2) {
        printf("%sWELL DONE !!!, YOU'VE EARNED YOUR WAY TO THE CHAMPIONS ROUND!!!!\n HAVE FUN AND GOOD LUCK ;)%s\n\n", GREEN, RESET);
        manche_challenge(j1);
    } else {
        printf("%sYou've lost :( , Thanks for playing%s", RED, RESET);
    }

    if (j1.nb_pts > score) {
        score = j1.nb_pts;
    }
}
//same as "void quiztesc(joeur j1)"
void quiztegh(joeur j1) {
    printf("%sWhat is the normal range of an adult's resting heart rate?%s\n\n", CYAN, RESET);
    printf("%sA)40-60bpm \t B)60-100bpm \t C)100-120bpm \t D)120-140bpm%s \n\n", YELLOW, RESET);

    char reps;

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'B') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhich vitamin is essential for the absorption of calcium in the body?%s\n\n", CYAN, RESET);
    printf("%sA)Vitamin A \t B)Vitamin C \t C)Vitamin D \t D)Vitamin K%s \n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sHow many hours of sleep is recommended for the average adult per night?%s\n\n", CYAN, RESET);
    printf("%sA)4-6h \t B)6-8h \t C)8-10h \t D)10-12h%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'B') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sYou've earned %d point(s)%s\n", BLUE, j1.nb_pts, RESET);

    if (j1.nb_pts >= 2) {
        printf("%sWELL DONE !!!, YOU'VE EARNED YOUR WAY TO THE CHAMPIONS ROUND!!!!\n HAVE FUN AND GOOD LUCK ;)%s\n\n", GREEN, RESET);
        manche_challenge(j1);
    } else {
        printf("%sYou've lost :( , Thanks for playing%s", RED, RESET);
    }

    if (j1.nb_pts > score) {
        score = j1.nb_pts;
    }
}
//same as "void quiztesc(joeur j1)"
void quiztegeo(joeur j1) {
    printf("%sWhat is the longest river in the world?%s\n\n", CYAN, RESET);
    printf("%sA)Amazon River \t B)Nile River \t C)Yangtze River \t D)Mississippi River%s \n\n", YELLOW, RESET);

    char reps;

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'B') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhich country has the largest land area?%s\n\n", CYAN, RESET);
    printf("%sA)Canada \t B)China \t C)United States \t D)Russia%s \n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'D') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhich desert is the largest in the world?%s\n\n", CYAN, RESET);
    printf("%sA)Sahara Desert \t B)Arabian Desert \t C)Gobi Desert \t D)Kalahari Desert%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'A') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sYou've earned %d point(s)%s\n", BLUE, j1.nb_pts, RESET);

    if (j1.nb_pts >= 2) {
        printf("%sWELL DONE !!!, YOU'VE EARNED YOUR WAY TO THE CHAMPIONS ROUND!!!!\n HAVE FUN AND GOOD LUCK ;)%s\n\n", GREEN, RESET);
        manche_challenge(j1);
    } else {
        printf("%sYou've lost :( , Thanks for playing%s", RED, RESET);
    }

    if (j1.nb_pts > score) {
        score = j1.nb_pts;
    }
}
//same as "void quiztesc(joeur j1)"
void quiztehist(joeur j1)
{
    printf("%sIn which year did the Titanic sink?%s\n\n", CYAN, RESET);
    printf("%sA)1905 \t B)1910 \t C)1912 \t D)1920%s\n\n", YELLOW, RESET);

    char reps;

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'C') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhich ancient civilization built the pyramids?%s\n\n", CYAN, RESET);
    printf("%sA)Romans \t B)Greeks \t C)Aztecs \t D)Egyptians%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'D') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sWhat was the main cause of World War I?%s\n\n", CYAN, RESET);
    printf("%sA)Assassination of Archduke Franz Ferdinand \t B)The Treaty of Versailles \t C)The rise of Adolf Hitler \t D)The Cuban Missile Crisis%s\n\n", YELLOW, RESET);

    do {
        scanf("%c", &reps);
        reps = toupper(reps);
    } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

    if (reps == 'A') {
        j1.nb_pts++;
        printf("%sCorrect!!!%s", GREEN, RESET);
    } else {
        printf("%sIncorrect :( %s", RED, RESET);
    }
    printf("\n\n");

    printf("%sYou've earned %d point(s)%s\n", BLUE, j1.nb_pts, RESET);

    if (j1.nb_pts >= 2) {
        printf("%sWELL DONE !!!, YOU'VE EARNED YOUR WAY TO THE CHAMPIONS ROUND!!!!\n HAVE FUN AND GOOD LUCK ;)%s\n\n", GREEN, RESET);
        manche_challenge(j1);
    } else {
        printf("%sYou've lost :( , Thanks for playing%s", RED, RESET);
    }

    if (j1.nb_pts > score) {
        score = j1.nb_pts;
    }
}
//this is the main function for the champions round
void manche_challenge(joeur j1)
{
//this function will reset the player points and will direct the player to his champions round while keeping the same theme that he started with
    j1.nb_pts=0;
    switch (j1.sujet)
    {
    case 1:
        quizmcsc(j1);
        break;
    case 2:
        quizmctech(j1);
        break;
    case 3:
        quizmcsprt(j1);
        break;
    case 4:
        quizmcgh(j1);
        break;
    case 5:
        quizmcgeo(j1);
        break;
    case 6:
        quizmchist(j1);
        break;
    }
}
//all the warm up round functions are named like "quizmc"+"sc/tech/sprt/gh/geo/hist"
void quizmcsc(joeur j1)
{
//I started the code with a for loop that goes only once so when the player reaches 3 mistakes i could use "break" to stop the questions
    for (int i = 0; i == 0; i++)
    {
        //the logic for the questions and answers-testing is the same as the warm up rounds
        printf("%sWhat is the chemical symbol for water?%s\n\n", CYAN, RESET);
        printf("%sA)H2 \t B)O2 \t C)CO2 \t D)H2O%s \n\n", YELLOW, RESET);

        char reps;

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'D')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
        }
        printf("\n\n");

        printf("%sWhich planet is known as the Red Planet?%s\n\n", CYAN, RESET);
        printf("%sA)Venus \t B)Mars \t C)Jupiter \t D)Saturn%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
        }
        printf("\n\n");

        printf("%sWhat is the speed of light in a vacuum?%s\n\n", CYAN, RESET);
        printf("%sA)150,000 km/s \t B)300,000 km/s \t C)450,000 km/s \t D)600,000 km/s%s\n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhich gas is most abundant in Earth's atmosphere?%s\n\n", CYAN, RESET);
        printf("%sA)Oxygen \t B)Carbon Dioxide \t C)Nitrogen \t D)Hydrogen%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
        }
        printf("\n\n");

        printf("%sWhat is the hardest natural substance on Earth?%s\n\n", CYAN, RESET);
        printf("%sA)Gold \t B)Iron \t C)Diamond \t D)Platinum%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                //this checks if the player has reached 3 mistakes or not and it will check after each question starting from the third one
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhat is the powerhouse of the cell?%s\n\n", CYAN, RESET);
        printf("%sA)Nucleus \t B)Ribosome \t C)Mitochondria \t D)Chloroplast%s\n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }

        printf("\n\n");

        printf("%sWhich element has the atomic number 1?%s\n\n", CYAN, RESET);
        printf("%sA)Helium \t B)Hydrogen \t C)Lithium \t D)Oxygen%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhat is the process by which plants make their food called?%s\n\n", CYAN, RESET);
        printf("%sA)Respiration \t B)Digestion \t C)Photosynthesis \t D)Metabolism%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhich planet is known for its rings?%s\n\n", CYAN, RESET);
        printf("%sA)Uranus \t B)Neptune \t C)Saturn \t D)Mercury%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhat is the boiling point of water at sea level?%s\n\n", CYAN, RESET);
        printf("%sA)50°C \t B)75°C \t C)100°C \t D)125°C%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhich scientist is known for the law of universal gravitation?%s\n\n", CYAN, RESET);
        printf("%sA)Thomas Edison \t B)Louis Pasteur \t C)Marie Curie \t D)Isaac Newton%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'D')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
        printf("\n\n");

        printf("%sWhat is the chemical symbol for the element gold?%s\n\n", CYAN, RESET);
        printf("%sA)Au \t B)Ag \t C)Al \t D)Go%s \n\n", YELLOW, RESET);

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'A')
        {
            j1.nb_pts++;
            printf("%sCorrect!!!%s", GREEN, RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf("%sIncorrect :(%s", RED, RESET);
            if (j1.nb_fautes >= 3)
            {
                printf("%sToo many incorrect answers. Ending quiz.%s\n", RED, RESET);
                break;
            }
        }
    }
    printf("\n\n");
    printf("You've earned %d point(s)\n", j1.nb_pts);
    system("cls");
    //if the player got the first 3 questions wrong he will go home empty handed
    //if the player go at least 1 question right and then got 3 questions wrong he will get rewarded 50k per question
    //if the player answers all of the 12 questions with 1 or two mistakes he gets 75k for every question he answered right
    //if the player get all the 12 questions right he gets the 1M $ prize
    if (j1.nb_fautes == 3)
    {
        if (j1.nb_pts == 0)
        {
            printf("%sHard luck :( Better luck next time :)%s\n", MAGENTA, RESET);
        }
        else
        {
            printf("%sCONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)%s\n", MAGENTA, j1.nb_pts * 50, RESET);
        }
    }
    else if (j1.nb_fautes > 0)
    {
        printf("%sCONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)%s\n", MAGENTA, j1.nb_pts * 75, RESET);
    }
    else
    {
        printf("%sCONGRATS ON YOUR PERFECT SCORE : 12 OUT OF 12 QUESTIONS ANSWER CORRECTLY,\n YOU'RE OFFICIALLY THE SMARTEST PARTICIPANT WE'VE EVER SEEN\n YOU'VE WON THE $ 1M PRIZE%s\n", MAGENTA, RESET);
    };
    if (j1.nb_pts > score)
    {
        score = j1.nb_pts + 3;
    }
}
//same as "void quizmcsc(joeur j1)"
void quizmctech(joeur j1)
{
    for (int i=0; i==0; i++)
    {
        printf(BLUE "What year was the first version of Python released?\n\n" RESET);
        printf("A)1985 \t B)1991 \t C)2000 \t D)2005 \n\n");

        char reps;

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
        }
        printf("\n\n");

        printf(BLUE "What does the acronym 'FOSS' stand for?\n\n" RESET);
        printf("A)Free and Open Software Source \t B)Free and Open Source Software \t C)Full Operating System Software \t D)Flexible Open Source Software \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
        }
        printf("\n\n");

        printf(BLUE "Which company developed the Hadoop framework?\n\n" RESET);
        printf("A)Google \t B)Yahoo \t C)Facebook \t D)Microsoft\n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "In which language was the first UNIX operating system written?\n\n" RESET);
        printf("A)C \t B)Assembly \t C)Fortran \t D)COBOL \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
        }
        printf("\n\n");

        printf(BLUE "Which company introduced the GraphQL query language?\n\n" RESET);
        printf("A)Twitter \t B)Facebook \t C)Google \t D)Amazon \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "What is the name of the first microprocessor developed by Intel?\n\n" RESET);
        printf("A)4004 \t B)8080 \t C)pentium \t D)core\n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'A')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }

        printf("\n\n");

        printf(BLUE "Which algorithm is used to secure Bitcoin transactions?\n\n" RESET);
        printf("A)RSA \t B)SHA-256 \t C)MD5 \t D)AES \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "In web development, what does the 'M' in 'MEAN stack' stand for?\n\n" RESET);
        printf("A)MongoDb \t B)MySQL \t C)Microsoft \t D)Mongoose \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'A')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Who is known as the father of the Java programming language?\n\n" RESET);
        printf("A)Dennis Ritchie \t B)James Gosling \t C)Bjarne Stroustrup \t D)Guido van Rossum \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "What was the first web browser ever developed?\n\n" RESET);
        printf("A)Internet Explorer\t B)Netscape Navigator \t C)WorldWideWeb \t D)Mosaic \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "What is the main programming language used for Android development?\n\n" RESET);
        printf("A)Swift \t B)Kotlin \t C)Objective-C\t D)Ruby \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Which protocol is used to securely transfer files over the Internet?\n\n" RESET);
        printf("A)FTP \t B)HTTP \t C)SFTP \t D)SMTP \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        } else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
    }
    printf("\n\n");
    printf("You've earned %d point(s)", j1.nb_pts);
    system("cls");
    if (j1.nb_fautes == 3)
    {
        if (j1.nb_pts == 0)
        {
            printf(RED "Hard luck :( Better luck next time :)" RESET);
        } else
        {
            printf(GREEN "CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)" RESET, j1.nb_pts * 50);
        }
    } else if (j1.nb_fautes > 0)
    {
        printf(YELLOW "CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)" RESET, j1.nb_pts * 75);
    } else
    {
        printf(GREEN "CONGRATS ON YOUR PERFECT SCORE : 12 OUT OF 12 QUESTIONS ANSWER CORRECTLY,\n YOU'RE OFFICIALLY THE SMARTEST PARTICIPANT WE'VE EVER SEEN \n YOU'VE WON THE $ 1M PRIZE" RESET);
    };
    if (j1.nb_pts > score)
    {
        score = j1.nb_pts + 3;
    }
}
//same as "void quizmcsc(joeur j1)"
void quizmcsprt(joeur j1)
{
    for (int i = 0; i == 0; i++)
    {
        printf(BLUE "Which athlete has won the most Olympic medals in history?\n\n" RESET);
        printf("A)Larisa Latynina \t B)Michael Phelps \t C)Mark Spitz \t D)Paavo Nurmi \n\n");

        char reps;

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
        }
        printf("\n\n");

        printf(BLUE "In which year did Roger Federer win his first Wimbledon title?\n\n" RESET);
        printf("A)2001 \t B)2003  \t C)2005\t D)2007 \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
        }
        printf("\n\n");

        printf(BLUE "Which country won the first FIFA Women's World Cup?\n\n" RESET);
        printf("A)Germany \t B)USA \t C)Norway \t D)China\n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Who holds the record for the fastest 100m sprint in Olympic history?\n\n" RESET);
        printf("A)Carl Lewis \t B)Usain Bolt \t C)Justin Galtin\t D)Yohan Blake \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
        }
        printf("\n\n");

        printf(BLUE "Which golfer is known for winning the 'Tiger Slam'?\n\n" RESET);
        printf("A)Jack Nicklaus \t B)Phil Mickelson \t C)Tiger Woods \t D)Arnold Palmer \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "What year was the first modern Olympic Games held?\n\n" RESET);
        printf("A)1886 \t B)1896 \t C)1900 \t D)1912\n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }

        printf("\n\n");

        printf(BLUE "In which city did the first Super Bowl take place?\n\n" RESET);
        printf("A)Miami \t B)Los Angeles \t C)New Orleans \t D)Houston \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Which NBA player has the most career points scored?\n\n" RESET);
        printf("A)Kareem abdul-jabbar \t B)Karl Malone \t C)LeBron James \t D)Michael Jordan \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'A')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Which country has won the most Rugby World Cups?\n\n" RESET);
        printf("A)Australia \t B)New Zealand \t C)South Africa \t D)England \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'B')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "In which sport do players compete for the Davis Cup?\n\n" RESET);
        printf("A)Cricket\t B)Rugby \t C)Tennis \t D)Soccer \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Who is the only boxer to have won heavyweight titles in three different decades?\n\n" RESET);
        printf("A)Mike Tyson \t B)Muhammad Ali \t C)George Foreman\t D)Evander Holyfield \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'C')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
        printf("\n\n");

        printf(BLUE "Which country has the most Formula 1 World Constructors' Championships?\n\n" RESET);
        printf("A)Ferrari \t B)McLaren \t C)Williams \t D)Mercedes \n\n");

        do
        {
            scanf("%c", &reps);
            reps = toupper(reps);
        } while (reps != 'A' && reps != 'B' && reps != 'C' && reps != 'D');

        if (reps == 'A')
        {
            j1.nb_pts++;
            printf(GREEN "Correct!!!" RESET);
        }
        else
        {
            j1.nb_fautes += 1;
            printf(RED "Incorrect :(" RESET);
            if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
        }
    }
    printf("\n\n");
    printf("You've earned %d point(s)", j1.nb_pts);
    system("cls");
    if (j1.nb_fautes == 3)
    {
        if (j1.nb_pts == 0)
        {
            printf(RED "Hard luck :( Better luck next time :)" RESET);
        }
        else
        {
            printf(GREEN "CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)" RESET, j1.nb_pts * 50);
        }
    }
    else if (j1.nb_fautes > 0)
    {
        printf(GREEN "CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)" RESET, j1.nb_pts * 75);
    }
    else
    {
        printf(GREEN "CONGRATS ON YOUR PERFECT SCORE : 12 OUT OF 12 QUESTIONS ANSWER CORRECTLY,\n YOU'RE OFFICIALLY THE SMARTEST PARTICIPANT WE'VE EVER SEEN \n YOU'VE WON THE $ 1M PRIZE" RESET);
    };
    if (j1.nb_pts > score)
    {
        score = j1.nb_pts + 3;
    }
}
//same as "void quizmcsc(joeur j1)"
void quizmcgh(joeur j1)
{
    for (int i=0;i==0;i++)
    {
    printf(BLUE "What is the primary function of the thyroid gland?\n\n" RESET);
    printf("A)Produce insulin \t B)Regulate metabolism \t C)Store Calcium \t D)Filter blood \n\n");

    char reps;

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
    }
    printf("\n\n");

    printf(BLUE "Which vitamin is essential for blood clotting?\n\n" RESET);
    printf("A)Vitamin A \t B)Vitamin C  \t C)Vitamin K \t D)Vitamin D \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
    }
    printf("\n\n");

    printf(BLUE "What is the medical term for high blood pressure?\n\n" RESET);
    printf("A)Hypotension \t B)Hypertension \t C)Hypoglycemia \t D)Hyperglycemia\n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "Which part of the brain regulates balance and coordination?\n\n" RESET);
    printf("A)Cerebrum \t B)Cerebellum \t C)Hippocampus\t D)Medulla \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf( RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "What is the largest organ in the human body?\n\n" RESET);
    printf("A)Liver \t B)Heart \t C)Skin \t D)Lungs \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "Which mineral is crucial for maintaining healthy bones and teeth?\n\n" RESET);
    printf("A)Iron \t B)Magnesium \t C)Zinc \t D)Calcium\n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'D')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf("Incorrect :(");
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }

    printf("\n\n");


    printf(BLUE "Which condition is characterized by the body's inability to produce or respond to insulin?\n\n" RESET);
    printf("A)Hyperthyroidism \t B)Diabetes \t C)Anemia \t D)Osteoporosis \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "Which nutrient is essential for muscle repair and growth?\n\n"RESET );
    printf("A)Carbohydrates \t B)Fats \t C)Proteins \t D)Vitamins Jordan \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "What does BMI stand for in health terms?\n\n"RESET);
    printf("A)Body Mass Index \t B)Body Muscle Index \t C)Basic Metabolic Index \t D)Basal Mass Indicator \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf( RED"Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "Which hormone is known as the 'stress hormone'?\n\n"RESET);
    printf("A)Estrogen\t B)Testosterone \t C)Cortisol \t D)Adrenaline \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "Which type of cholesterol is considered 'good' cholesterol?\n\n" RESET);
    printf("A)LDL \t B)HDL \t C)VLDL\t D)IDL \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf("Incorrect :(");
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE "What is the common name for the medical condition 'epistaxis'?\n\n" RESET);
    printf("A)Nosebleed \t B)Ear infection \t C)Sore throat \t D)Conjunctivtis \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN "Correct!!!" RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    }
    printf("\n\n");
    printf("You've earned %d point(s)",j1.nb_pts);
    system("cls");
    if (j1.nb_fautes==3)
    {
        if (j1.nb_pts==0)
        {
            printf(RED "Hard luck :( Better luck next time :)\n" RESET);
        }else
        {
            printf(GREEN "CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)" RESET,j1.nb_pts*50);
        }
    }else if(j1.nb_fautes>0)
    {
        printf(GREEN"CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)"RESET,j1.nb_pts*75);
    }else
    {
        printf(GREEN"CONGRATS ON YOUR PERFECT SCORE : 12 OUT OF 12 QUESTIONS ANSWER CORRECTLY,\n YOU'RE OFFICIALLY THE SMARTEST PARTICIPANT WE'VE EVER SEEN \n YOU'VE WON THE $ 1M PRIZE"RESET);
    };
    if (j1.nb_pts>score)
    {
        score = j1.nb_pts+3;
    }
}
//same as "void quizmcsc(joeur j1)"
void quizmcgeo(joeur j1)
{
    for (int i=0;i==0;i++)
    {
    printf(BLUE "What is the capital city of Bhutan?\n\n"RESET);
    printf("A)Kathmandu \t B)Thimphu \t C)Paro \t D)Jakar \n\n");

    char reps;

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
    }
    printf("\n\n");

    printf(BLUE"Which river is the longest in Asia?\n\n"RESET);
    printf("A)Yangtze \t B)Ganges  \t C)Mekong \t D)Yellow \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
    }
    printf("\n\n");

    printf(BLUE"Which country is the smallest by land area in the world?\n\n"RESET);
    printf("A)Monaco \t B)Nauru \t C)Vatican City \t D)San Marino\n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"What is the highest peak in the Andes Mountains\n\n"RESET);
    printf("A)Mount Chimborazo \t B)Mount Huascarán \t C)Mount Aconcagua\t D)Mount Pissis \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
    }
    printf("\n\n");

    printf(BLUE"Which desert is the largest hot desert in the world?\n\n"RESET);
    printf("A)Gobi \t B)Kalahari \t C)Sahara \t D)Arabian \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Which city is known as the 'City of Canals'?\n\n"RESET);
    printf("A)Venice \t B)Amesterdam \t C)St.Petersburg \t D)Bangkok\n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }

    printf("\n\n");


    printf(BLUE"What is the official language of Brazil?\n\n"RESET);
    printf("A)Spanish \t B)English \t C)Portuguese \t D)French \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf("Incorrect :(");
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Which island country is located in the Indian Ocean?\n\n"RESET);
    printf("A)Fiji \t B)Maldives \t C)Seychelles \t D)Maurtius Jordan \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"What is the name of the river that flows through Baghdad?\n\n"RESET);
    printf("A)Tigris \t B)Euphrates \t C)Nile \t D)Jordan \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED "Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Which country is home to the Great Barrier Reef?\n\n"RESET);
    printf("A)Indonesia\t B)Australia \t C)Philippines \t D)Malysia \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Which continent is known as the 'Land of the Midnight Sun'?\n\n"RESET);
    printf("A)Antractica \t B)Asia \t C)Europe\t D)North America \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Which lake is the deepest in the world?\n\n"RESET);
    printf("A)Lake Superior \t B)Lake Tanganyika \  t C)Lake Baikal \t D)Caspian Sea \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED "Incorrect :(" RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n" RESET);
                break;
            }
    }
    }
    printf("\n\n");
    printf("You've earned %d point(s)",j1.nb_pts);
    system("cls");
    if (j1.nb_fautes==3)
    {
        if (j1.nb_pts==0)
        {
            printf(RED "Hard luck :( Better luck next time :)\n"RESET);
        }else
        {
            printf(GREEN"CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)"RESET,j1.nb_pts*50);
        }
    }else if(j1.nb_fautes>0)
    {
        printf(GREEN"CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)"RESET,j1.nb_pts*75);
    }else
    {
        printf(GREEN"CONGRATS ON YOUR PERFECT SCORE : 12 OUT OF 12 QUESTIONS ANSWER CORRECTLY,\n YOU'RE OFFICIALLY THE SMARTEST PARTICIPANT WE'VE EVER SEEN \n YOU'VE WON THE $ 1M PRIZE"RESET  );
    };
    if (j1.nb_pts>score)
    {
        score = j1.nb_pts+3;
    }
}
//same as "void quizmcsc(joeur j1)"
void quizmchist(joeur j1)
{
    for (int i=0;i==0;i++)
    {
    printf(BLUE"Which year did the Berlin Wall fall?\n\n"RESET);
    printf("A)1987 \t B)1988 \t C)1989 \t D)1990 \n\n");

    char reps;

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
    }
    printf("\n\n");

    printf(BLUE"Who was the first emperor of Rome?\n\n"RESET);
    printf("A)Julius Caesar \t B)Augustus  \t C)Nero \t D)Caligula \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
    }
    printf("\n\n");

    printf(BLUE"Where was the Magna Carta signed?\n\n"RESET);
    printf("A)Windsor \t B)Canterbury \t C)Runnymede \t D)London\n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Who discovered penicillin?\n\n"RESET);
    printf("A)Louis Pasteur \t B)Alexander Fleming \t C)Marie Curie\t D)Robert Koch \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
    }
    printf("\n\n");

    printf(BLUE"In which year did the Titanic sink?\n\n"RESET);
    printf("A)1905 \t B)1912 \t C)1915 \t D)1920 \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"WHo was the first president of the United States?\n\n"RESET);
    printf("A)Thomas Jefferson \t B)John Adams \t C)George Washington \t D)James Madison\n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }

    printf("\n\n");


    printf(BLUE"What is the original name of New York City?\n\n"RESET);
    printf("A)New Amsterdam \t B)New Rotterdam \t C)New Utrecht \t D)New Holland \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'A')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Who wrote the Communist Manifesto?\n\n"RESET);
    printf("A)Vladimir Lenin \t B)Friedrich Engels \t C)Karl Marx \t D)Joseph Stalin \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'C')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Which year did India Gain Independence from Britain?\n\n"RESET);
    printf("A)1945 \t B)1947 \t C)1948 \t D)1950 \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf("Incorrect :(");
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"What was the main language of the Roman Empire?\n\n"RESET);
    printf("A)Greek \t B)Latin \t C)Etruscan \t D)Persian \n\n");


        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"In which year did World War I begin?\n\n"RESET);
    printf("A)1912 \t B)1914 \t C)1916 \t D)1918 \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    printf("\n\n");

    printf(BLUE"Who was the leader of the Soviet Union during World War II?\n\n"RESET);
    printf("A)Leon Trotsky \t B)Joseph Stalin \  t C)Nikita Khrushchev \t D)Vladimir Lenin \n\n");

        do
        {
            scanf("%c",&reps);
            reps=toupper(reps);
        }while(reps != 'A' && reps !='B' && reps !='C' && reps   !='D');

    if (reps == 'B')
    {
        j1.nb_pts++;
        printf(GREEN"Correct!!!"RESET);
    }else
    {
        j1.nb_fautes+=1;
        printf(RED"Incorrect :("RESET);
        if (j1.nb_fautes >= 3)
            {
                printf(RED"Too many incorrect answers. Ending quiz.\n"RESET);
                break;
            }
    }
    }
    printf("\n\n");
    printf("You've earned %d point(s)",j1.nb_pts);
    system("cls");
    if (j1.nb_fautes==3)
    {
        if (j1.nb_pts==0)
        {
            printf(RED"Hard luck :( Better luck next time :)\n"RESET);
        }else
        {
            printf(GREEN"CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)"RESET,j1.nb_pts*50);
        }
    }else if(j1.nb_fautes>0)
    {
        printf(GREEN"CONGRATULATIONS, YOU'VE WON $ %dK, BETTER LUCK NEXT TIME :)"RESET,j1.nb_pts*75);
    }else
    {
        printf(GREEN"CONGRATS ON YOUR PERFECT SCORE : 12 OUT OF 12 QUESTIONS ANSWER CORRECTLY,\n YOU'RE OFFICIALLY THE SMARTEST PARTICIPANT WE'VE EVER SEEN \n YOU'VE WON THE $ 1M PRIZE"RESET);
    };
    if (j1.nb_pts>score)
    {
        score = j1.nb_pts+3;
    }
}
