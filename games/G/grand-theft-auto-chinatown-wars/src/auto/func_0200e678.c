/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK *func_01ff9590();             /* extern */
M2C_UNK func_02134b68();                            /* extern */
M2C_UNK func_02135d74();                    /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02136ae4();          /* extern */
extern M2C_UNK data_02171760;
extern M2C_UNK data_0217176c;

void func_0200e678(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 sp4;
    s32 sp0;
    M2C_UNK *temp_r0;
    M2C_UNK *var_r1;
    s32 var_r4;

    sp0 = arg1;
    sp4 = arg3;
    func_02135d74(arg2, arg3);
    if (M2C_FIELD(arg0, u8 *, 0xD0) != 0) {
        func_02136ae4(3, arg2, sp0, sp4);
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        var_r4 = func_021366d4();
        if (M2C_FIELD(&data_02171760, u16 *, 0x10) == 0) {
            do {
                func_021366e8(var_r4);
                func_02134b68();
                var_r4 = func_021366d4();
            } while (M2C_FIELD(&data_02171760, u16 *, 0x10) == 0);
        }
        temp_r0 = func_01ff9590(&data_0217176c, 0x18);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 4)               = sp0;
            M2C_FIELD(temp_r0, s32 *, 8)               = arg2;
            M2C_FIELD(temp_r0, s32 *, 0xC)             = sp4;
            M2C_FIELD(temp_r0, M2C_UNK(**)(s32), 0x10) = arg4;
            M2C_FIELD(temp_r0, s32 *, 0x14)            = arg5;
        }
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = NULL;
        if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
            var_r1 = arg0 + 0xB4;
        } else {
            var_r1 = M2C_FIELD(arg0, M2C_UNK **, 0xB8);
        }
        *var_r1                           = temp_r0;
        M2C_FIELD(arg0, M2C_UNK **, 0xB8) = temp_r0;
        func_021366e8(var_r4);
    }
}
