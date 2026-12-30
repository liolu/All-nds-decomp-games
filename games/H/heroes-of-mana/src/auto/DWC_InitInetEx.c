#include "m2c.h"

void MI_CpuFill8(s32, s32, s32);
void DWC_SetAuthServer(s32);
void CPS_SetSslHandshakePriority(s32);
extern u8 *stConnCtrl;

void DWC_InitInetEx(u8 *p, s32 b, s32 c, s32 d) {
    if (stConnCtrl != NULL) {
        return;
    }
    MI_CpuFill8((s32) p, 0, 0xc);
    *(u16 *) (p + 0x8) = (u16) b;
    *(u16 *) (p + 0xa) = 1;
    *(u16 *) (p + 0x4) = 1;
    *(u16 *) (p + 0x6) = 0;
    stConnCtrl         = p;
    DWC_SetAuthServer(0);
    CPS_SetSslHandshakePriority(d);
}
