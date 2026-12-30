#include "m2c.h"

s32 WifiSetupOamBlock_GetOam(void *, s32);
void WifiSetupOamTemplate_Copy(s32, s32, s32);
void WifiSetupOamBlock_SetPriority(void *, s32, s32);
void WifiSetupOamBlock_SetPosition(void *, s32, u16, u16);
extern void *data_ov123_020dfa80;
extern u16 data_ov123_020d3604[];

void WifiSetupKeypad_UpdateCursor(void) {
    s32 r4;
    s32 cls;

    if (*(s8 *) ((u8 *) data_ov123_020dfa80 + 0x63) <= 11) {
        r4 = 0x44;
    } else {
        r4 = 0x45;
    }
    WifiSetupOamTemplate_Copy(0, r4, WifiSetupOamBlock_GetOam(*(void **) ((u8 *) data_ov123_020dfa80 + 0x58), 0));
    WifiSetupOamBlock_SetPriority(*(void **) ((u8 *) data_ov123_020dfa80 + 0x58), -1, 2);
    cls = *(s8 *) ((u8 *) data_ov123_020dfa80 + 0x63);
    WifiSetupOamBlock_SetPosition(*(void **) ((u8 *) data_ov123_020dfa80 + 0x58), -1, data_ov123_020d3604[cls * 2],
                                  data_ov123_020d3604[cls * 2 + 1]);
}
