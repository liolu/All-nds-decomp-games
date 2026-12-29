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

void func_02097714(void) {
    Panel *panel = &data_02137ed8->panel;
    u32 i;

    for (i = 0; i < data_0213bb18.playerCount; i++) {
        panel->colors[i] = 0x29;
    }
    panel->lastColor = 0x29;
}
