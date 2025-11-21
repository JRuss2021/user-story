#include <iostream>
using namespace std;

// possible reasons travel is blocked
enum travel_move_reason
{
    TRAVEL_MOVE_OK,
    TRAVEL_MOVE_MONSTER_DANGER,
    TRAVEL_MOVE_TRAP,
    TRAVEL_MOVE_NO_PATH,
    TRAVEL_MOVE_BLOCKED_TERRAIN
};

// displays a message depending on why travel is blocked
void you_cant_travel_message(const travel_move_reason reason)
{
    switch (reason)
    {
        case TRAVEL_MOVE_MONSTER_DANGER:
            cout << "A nearby monster makes travel unsafe." << endl;
            break;

        case TRAVEL_MOVE_TRAP:
            cout << "A trap blocks your path." << endl;
            break;

        case TRAVEL_MOVE_NO_PATH:
            cout << "There is no path to that location." << endl;
            break;

        case TRAVEL_MOVE_BLOCKED_TERRAIN:
            cout << "The terrain is impassable." << endl;
            break;

        default:
            cout << "You cannot travel there." << endl;
            break;
    }
}

// example function checking if travel is allowed
travel_move_reason travel_move_is_safe(bool monster, bool trap, bool no_path, bool blocked)
{
    if (monster)
        return TRAVEL_MOVE_MONSTER_DANGER;

    if (trap)
        return TRAVEL_MOVE_TRAP;

    if (no_path)
        return TRAVEL_MOVE_NO_PATH;

    if (blocked)
        return TRAVEL_MOVE_BLOCKED_TERRAIN;

    return TRAVEL_MOVE_OK;
}

// simulate attempting to travel
void attempt_travel(bool monster, bool trap, bool no_path, bool blocked)
{
    travel_move_reason reason = travel_move_is_safe(monster, trap, no_path, blocked);

    if (reason != TRAVEL_MOVE_OK)
    {
        you_cant_travel_message(reason);
        return;
    }

    cout << "You move to your destination." << endl;
}

// test runs
int main()
{
    attempt_travel(true, false, false, false);   // monster
    attempt_travel(false, true, false, false);   // trap
    attempt_travel(false, false, true, false);   // no path
    attempt_travel(false, false, false, true);   // blocked terrain
    attempt_travel(false, false, false, false);  // successful travel

    return 0;
}
