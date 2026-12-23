/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020045dc();                             /* extern */
M2C_UNK func_0200c320();                            /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_021395c8;
extern u32 data_02139bcc;
extern s32 data_02157d44;

void func_0200d1c0(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (!(data_02157d44 & 1)) {
        data_02139bcc = 0x3FFFFFFE;
        data_02157d44 |= 1;
    }
    if (arg1 > (u32) data_02139bcc) {
        func_0200c320();
    }
    temp_r0 = func_020045dc((arg1 + 1) * 4);
    if (temp_r0 == 0) {
        func_021236c4(&data_021395c8);
        func_021219ac();
    }
    M2C_FIELD(arg0, s32 *, 0)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg1 + 1);
}
