/* compiler: 1.2/sp3 */
/* MATCH 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern void WifiSetupCursor_Hide(void);
extern void WifiSetupOamBlock_SetPriority(s32, s32, s32);
extern void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
extern s32 WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
extern s32 *data_ov123_020dfa70;

void WifiSetupCursor_ShowCorners(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 j;
    s32 i;

    j = 6;
    WifiSetupCursor_Hide();
    i = 0;
    do {
        data_ov123_020dfa70[i] = WifiSetupOamTemplate_AllocBlock(0, j, 1);
        WifiSetupOamBlock_SetPriority(data_ov123_020dfa70[i], -1, 1);
        i += 1;
        j += 1;
    } while (i < 4);
    WifiSetupOamBlock_SetPosition(data_ov123_020dfa70[0], -1, arg0, arg2);
    WifiSetupOamBlock_SetPosition(data_ov123_020dfa70[1], -1, arg1, arg2);
    WifiSetupOamBlock_SetPosition(data_ov123_020dfa70[2], -1, arg0, arg3);
    WifiSetupOamBlock_SetPosition(data_ov123_020dfa70[3], -1, arg1, arg3);
}
