/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u8 GetCanSelMapNoVS(u8, s32);
extern VsSettings gVsSettings;

u32 VsParaUpDown(u32 button) {
    switch (button) {
        case 2:
            gVsSettings.mapNo = GetCanSelMapNoVS(gVsSettings.mapNo, -1);
            return button;
        case 3:
            gVsSettings.mapNo = GetCanSelMapNoVS(gVsSettings.mapNo, 1);
            return button;
        case 6:
            if (gVsSettings.timeLimitNo != 0) {
                gVsSettings.timeLimitNo -= 1;
            } else {
                gVsSettings.timeLimitNo = 3;
            }
            return button;
        case 7:
            if (gVsSettings.timeLimitNo < 3) {
                gVsSettings.timeLimitNo += 1;
            } else {
                gVsSettings.timeLimitNo = 0;
            }
            return button;
        case 10:
            do {
                if (gVsSettings.unk_2 != 0) {
                    gVsSettings.unk_2 -= 1;
                } else {
                    gVsSettings.unk_2 = 3;
                }
            } while (gVsSettings.mapNo == 0xD && gVsSettings.unk_2 == 1);
            return button;
        case 11:
            do {
                if (gVsSettings.unk_2 < 3) {
                    gVsSettings.unk_2 += 1;
                } else {
                    gVsSettings.unk_2 = 0;
                }
            } while (gVsSettings.mapNo == 0xD && gVsSettings.unk_2 == 1);
            return button;
        case 17:
        case 18:
            gVsSettings.leaderChoice ^= 1;
            return button;
        case 21:
            if (gVsSettings.spiritNo != 0) {
                gVsSettings.spiritNo -= 1;
            } else {
                gVsSettings.spiritNo = gVsSettings.spiritMax;
            }
            return button;
        case 22:
            gVsSettings.spiritNo = (gVsSettings.spiritNo + 1) % (gVsSettings.spiritMax + 1);
            return button;
        case 28:
        case 29:
            gVsSettings.leaderChoice2 ^= 1;
            return button;
        case 32:
            if (gVsSettings.spiritNo2 != 0) {
                gVsSettings.spiritNo2 -= 1;
            } else {
                gVsSettings.spiritNo2 = gVsSettings.spiritMax2;
            }
            return button;
        case 33:
            gVsSettings.spiritNo2 = (gVsSettings.spiritNo2 + 1) % (gVsSettings.spiritMax2 + 1);
            return button;
    }
    return 0;
}
