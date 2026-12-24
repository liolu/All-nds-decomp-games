/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0221463c();       /* extern */
void *func_ov001_02214cd0();                     /* extern */
extern void *data_ov001_0221d86c;

void *func_ov001_02206fe0(s32 arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4                        = func_ov001_02214cd0(M2C_FIELD(data_ov001_0221d86c, s32 *, 0x60));
    temp_r0                        = func_ov001_0221463c(arg0, &sp0, 4);
    M2C_FIELD(temp_r4, s32 *, 8)   = temp_r0;
    temp_r0_2                      = temp_r0 + 0x20;
    M2C_FIELD(temp_r4, s32 *, 0)   = (s32) (temp_r0_2 + 0x10);
    M2C_FIELD(temp_r4, void **, 4) = (void *) (temp_r0_2 + M2C_FIELD(temp_r0_2, s32 *, 4) + 8);
    return temp_r4;
}
