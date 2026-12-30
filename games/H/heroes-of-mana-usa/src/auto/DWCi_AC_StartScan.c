#include "m2c.h"
typedef struct {
    u8 pad[0xcb0];
    u64 t;
    u8 pad2[0x59];
    s8 f;
} Z;
u64 OS_GetTick(void);
void DWCi_AC_SearchAsync(void *, void *, s32, s32);
extern u8 data_ov123_020d4e84[];
extern u8 data_ov123_020d4e8c[];
s32 DWCi_AC_StartScan(Z *z) {
    z->t = OS_GetTick();
    z->f = 0;
    z->t = OS_GetTick();
    DWCi_AC_SearchAsync(data_ov123_020d4e84, data_ov123_020d4e8c, z->f, 0x200000);
    return 3;
}
