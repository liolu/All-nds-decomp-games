/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
typedef struct P {
    void *f0;
    void *f1;
    u8 a;
    u8 b;
} P;
extern void DWC_Free(void);
extern void DWC_Alloc(void);
extern void MI_CpuFill8(void *, s32, s32);
extern s32 DWC_AC_Create(P *);
extern void DWCi_SetError(s32, s32);
void DWC_ConnectInetAsync(void) {
    P p;
    if (stConnCtrl != 0) {
        if (stConnCtrl->state_u16 != 1) {
            return;
        }
        MI_CpuFill8(&p, 0, 12);
        p.a                   = stConnCtrl->unk_8;
        p.b                   = stConnCtrl->unk_A;
        p.f0                  = DWC_Alloc;
        p.f1                  = DWC_Free;
        stConnCtrl->state_u16 = 2;
        if (DWC_AC_Create(&p) != 0) {
            return;
        }
        DWCi_SetError(9, -6);
        return;
    }
    DWCi_SetError(9, -4);
}
