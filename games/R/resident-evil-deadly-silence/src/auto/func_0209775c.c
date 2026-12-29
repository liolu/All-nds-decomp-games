/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 ids[10];
    u8 colors[4];
    u8 lastColor;
} Panel;

typedef struct {
    u8 unk_00[0x26c];
    Panel panel;
    u8 pad32b[0x2185];
    u8 current;
} Work;

typedef struct {
    u8 unk_00[0x202];
    u8 playerCount;
} Net;

extern Work *data_02137ed8;
extern Net data_0213bb18;

s32 func_0209775c(void) {
    Panel *panel = &data_02137ed8->panel;
    s32 found    = 0;
    u32 i;

    while (data_02137ed8->current < data_0213bb18.playerCount) {
        for (i = 0; i < data_0213bb18.playerCount; i++) {
            if (data_02137ed8->current == panel->ids[i]) {
                found = 1;
                panel->colors[i] |= 0x29;
            }
        }
        data_02137ed8->current++;
        if (found != 0) {
            break;
        }
    }
    return found;
}
