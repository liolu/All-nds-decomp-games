/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_GetAllowedChannel(void);
void DWCi_MOV_WH_SetError(s32);
void DWCi_MOV_WH_ChangeSysState(s32);
s32 DWCi_MOV_WHi_MeasureChannel(void *, u16);
void DWCi_MOV_WH_StateOutMeasureChannel(void);

u16 DWCi_MOV_WH_StateInMeasureChannel(u16 channel) {
    u32 ch;
    u16 n;

    ch = WM_GetAllowedChannel();
    if (ch == 0x8000) {
        DWCi_MOV_WH_SetError(3);
        DWCi_MOV_WH_ChangeSysState(9);
        return 3;
    }
    if (ch == 0) {
        DWCi_MOV_WH_SetError(0x16);
        DWCi_MOV_WH_ChangeSysState(9);
        return 0x18;
    }
    n = channel;
    if (((1 << (n - 1)) & ch) == 0) {
        do {
            n += 1;
            if (n > 0x10) {
                return 0x18;
            }
        } while (((1 << (n - 1)) & ch) == 0);
    }
    return DWCi_MOV_WHi_MeasureChannel((void *) DWCi_MOV_WH_StateOutMeasureChannel, n);
}
