/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct P {
    void *f0;
    void *f1;
    u8 a;
    u8 b;
} P;
typedef struct D {
    u8 pad[4];
    u16 state;
    u16 pad2;
    u16 v0;
    u16 v1;
} D;
extern D *data_ov123_020e170c;
extern void DWC_Free(void);
extern void DWC_Alloc(void);
extern void MI_CpuFill8(void *, s32, s32);
extern s32 DWC_AC_Create(P *);
extern void DWCi_SetError(s32, s32);
void DWC_ConnectInetAsync(void) {
    P p;
    if (data_ov123_020e170c != 0) {
        if (data_ov123_020e170c->state != 1) {
            return;
        }
        MI_CpuFill8(&p, 0, 12);
        p.a                        = data_ov123_020e170c->v0;
        p.b                        = data_ov123_020e170c->v1;
        p.f0                       = DWC_Alloc;
        p.f1                       = DWC_Free;
        data_ov123_020e170c->state = 2;
        if (DWC_AC_Create(&p) != 0) {
            return;
        }
        DWCi_SetError(9, -6);
        return;
    }
    DWCi_SetError(9, -4);
}
