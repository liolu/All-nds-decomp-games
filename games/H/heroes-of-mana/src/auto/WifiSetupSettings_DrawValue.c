#include "m2c.h"

void MI_CpuFill8(u8 *, s32, s32);
void WifiSetupSettings_DrawAddress(u8 *, s32);
void WifiSetupSettings_DrawText(u8 *, s32);
u8 *WifiSetupConnections_GetEdit(void);
void memset(u8 *, s32, s32);

typedef struct {
    u8 lo : 2;
    u8 mid : 6;
} Bits;

void WifiSetupSettings_DrawValue(u32 which, s32 row) {
    u8 buf[0x28];
    s32 maxLength;
    u8 *edit;
    edit = WifiSetupConnections_GetEdit();
    switch (which) {
        case 0:
            WifiSetupSettings_DrawText(edit + 0x40, row);
            return;
        case 1:
            switch (((Bits *) (edit + 0xE6))->lo) {
                case 0:
                    return;
                case 1:
                    maxLength = 0xA;
                    break;
                case 2:
                    maxLength = 0x1A;
                    break;
                case 3:
                    maxLength = 0x20;
                    break;
            }
            if (((Bits *) (edit + 0xE6))->mid == 1) {
                maxLength = maxLength / 2;
            }
            MI_CpuFill8(buf, 0, 0x21);
            memset(buf, 0x2A, maxLength);
            WifiSetupSettings_DrawText(buf, row);
            return;
        case 3:
            if (edit[0xF5] != 0) {
                return;
            }
            WifiSetupSettings_DrawAddress(edit + 0xC0, row);
            return;
        case 4:
            if (edit[0xF5] != 0) {
                return;
            }
            WifiSetupSettings_DrawAddress(edit + 0xF0, row);
            return;
        case 5:
            if (edit[0xF5] != 0) {
                return;
            }
            WifiSetupSettings_DrawAddress(edit + 0xC4, row);
            return;
        case 7:
            if (edit[0xF6] != 0) {
                return;
            }
            WifiSetupSettings_DrawAddress(edit + 0xC8, row);
            return;
        case 8:
            if (edit[0xF6] != 0) {
                return;
            }
            WifiSetupSettings_DrawAddress(edit + 0xCC, row);
            return;
    }
}
