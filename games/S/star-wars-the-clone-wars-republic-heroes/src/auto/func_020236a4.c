/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82dc();            /* extern */
M2C_UNK func_02023728();                            /* extern */
M2C_UNK func_0202379c();                 /* extern */
extern void *data_020ad91c;

void func_020236a4(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    func_02023728();
    if (M2C_FIELD(data_020ad91c, s32 *, 0x6E0) != M2C_FIELD(data_020ad91c, s32 *, 0x6D4)) {
        var_r1                      = 1;
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        if ((s32) M2C_FIELD(data_020ad91c, s32 *, 0x6E0) >= (s32) M2C_FIELD(data_020ad91c, s32 *, 0x6D4)) {
            var_r1 = 0;
        }
        func_0202379c(arg0, var_r1);
    } else if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s8 *, 4) = 0;
        func_01ff82dc((M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x600) << 5) + 0x05000400, arg0 + 0x4C, 0x20);
        M2C_FIELD(arg0, u8 *, 0x1D)  = 0U;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 *, 0x1C)  = 0U;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x1D) == 0)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x18) - 1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        if (temp_r0 <= 0) {
            M2C_FIELD(arg0, u8 *, 0x1D) = 1U;
        }
    }
}
