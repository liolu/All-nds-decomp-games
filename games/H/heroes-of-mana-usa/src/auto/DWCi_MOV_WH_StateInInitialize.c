/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_Initialize(s32, s32 *, s32);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 sWhWork;
extern s32 DWCi_MOV_WH_StateOutInitialize;

s32 DWCi_MOV_WH_StateInInitialize(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_Initialize(sWhWork + 0x80, &DWCi_MOV_WH_StateOutInitialize, 2) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_ChangeSysState(0xA);
    return 0;
}
