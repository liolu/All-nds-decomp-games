/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WM_GetSharedDataAddress(s32, s32, s32);
extern s32 sWhWork;

void DWCi_MOV_WH_GetSharedDataAdr(s32 aid) {
    WM_GetSharedDataAddress(sWhWork + 0x13E0, sWhWork + 0x1C00, aid);
}
