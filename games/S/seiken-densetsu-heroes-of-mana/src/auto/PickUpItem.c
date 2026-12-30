/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
void PickUpItem(unsigned char item) {
    unsigned char *q = (u8 *) gGameData->result;
    unsigned char *p = q + 1;
    int i;
    for (i = 1; i < 4; i++, p++) {
        if (p[8] == 0) {
            (q + i)[8] = item;
            break;
        }
    }
}
