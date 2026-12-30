#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u8 pad[0x410];
    WirelessTextRowSprite rows[12][8];
} WirelessTextRows;

extern St_ov121_020f6d60 sWirelessWork;

void Wireless_ClearMainTextSprites(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 8; j++) {
            (*(WirelessTextRows *) &sWirelessWork).rows[i][j].attr01 = 0x200;
            (*(WirelessTextRows *) &sWirelessWork).rows[i][j].attr2  = 0;
        }
    }
}
