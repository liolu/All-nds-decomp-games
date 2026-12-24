/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
s32 func_02019710();                                /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0209d44c();                            /* extern */
s32 func_0209d598();                                /* extern */
M2C_UNK func_0209d5cc();              /* extern */
M2C_UNK func_0209d6ac();    /* extern */
s32 func_021015d4();                                /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;

void func_0209c4b4(s32 arg0) {
    M2C_UNK saved_reg_r4;
    s32 sp0[21];
    s32 var_r4;

    var_r4 = saved_reg_r4;
    if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
        if (arg0 == func_02019710()) {
            var_r4 = 0x1CC;
        } else {
            var_r4 = 0x1CB;
        }
    } else if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
        func_0201a6b8();
        if (arg0 == func_021015d4()) {
            var_r4 = 0x1CC;
        } else {
            var_r4 = 0x1CB;
        }
    }
    func_0209d6ac(sp0, func_02004b54(func_02004b6c(), var_r4), 0xFFFF, 0);
    func_0209d44c();
    func_0209d5cc(func_0209d598(), sp0);
}
