/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d4d4();                                /* extern */
s32 func_0201d4f8();                                /* extern */
M2C_UNK func_02067418();                 /* extern */
M2C_UNK func_02067440();                 /* extern */
extern M2C_UNK data_0214302c;

void *func_020673c0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214302c;
    M2C_FIELD(arg0, s8 *, 0xC)     = 1;
    M2C_FIELD(arg0, s8 *, 0xD)     = 1;
    temp_r0                        = func_0201d4d4();
    func_02067418(arg0, (s32) (temp_r0 + ((u32) (temp_r0 >> 2) >> 0x1D)) >> 3);
    temp_r0_2 = func_0201d4f8();
    func_02067440(arg0, (s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 2) >> 0x1D)) >> 3);
    return arg0;
}
