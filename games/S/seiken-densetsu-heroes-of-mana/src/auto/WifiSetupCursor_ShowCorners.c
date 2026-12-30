/* compiler: 1.2/sp3 */
/* MATCH 1.2/sp3 */
#include "m2c.h"

extern void WifiSetupCursor_Hide(void);
extern void WifiSetupOamBlock_SetPriority(s32, s32, s32);
extern void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
extern s32 WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
extern s32 *sCursorWork;

void WifiSetupCursor_ShowCorners(s32 x0, s32 x1, s32 y0, s32 y1) {
    s32 j;
    s32 i;

    j = 6;
    WifiSetupCursor_Hide();
    i = 0;
    do {
        sCursorWork[i] = WifiSetupOamTemplate_AllocBlock(0, j, 1);
        WifiSetupOamBlock_SetPriority(sCursorWork[i], -1, 1);
        i += 1;
        j += 1;
    } while (i < 4);
    WifiSetupOamBlock_SetPosition(sCursorWork[0], -1, x0, y0);
    WifiSetupOamBlock_SetPosition(sCursorWork[1], -1, x1, y0);
    WifiSetupOamBlock_SetPosition(sCursorWork[2], -1, x0, y1);
    WifiSetupOamBlock_SetPosition(sCursorWork[3], -1, x1, y1);
}
