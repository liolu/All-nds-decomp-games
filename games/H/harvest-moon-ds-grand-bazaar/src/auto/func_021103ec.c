#include "m2c.h"

M2C_UNK func_0210fea0();  /* extern */
M2C_UNK func_02110334();      /* extern */
extern M2C_UNK data_02153944;

void func_021103ec(void *arg0, M2C_UNK *arg1) {
    s32 temp_r0;
    s32 var_r2;

    func_0210fea0(arg1, arg0 + 0x10, 8);
    temp_r0 = ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 3) & 0x3F;
    if (temp_r0 < 0x38) {
        var_r2 = 0x38 - temp_r0;
    } else {
        var_r2 = 0x78 - temp_r0;
    }
    func_02110334(arg0, &data_02153944, var_r2);
    func_02110334(arg0, arg1, 8);
    func_0210fea0(arg1, arg0, 0x10);
}
