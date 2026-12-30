/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
int GetNowBuildHouseKazu(Nation *nation) {
    FacilitySlot *slot;
    int count;
    int i;
    count = 0;
    i     = 0;
    slot  = nation->facilities;
    do {
        i++;
        if (slot->state) {
            count++;
        }
        slot++;
    } while (i < 9);
    return count;
}
