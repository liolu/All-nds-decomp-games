#include "m2c.h"

M2C_UNK func_02009c44();              /* extern */
M2C_UNK func_02033910();                            /* extern */
M2C_UNK func_02033e48();                      /* extern */
M2C_UNK func_0204d428();     /* extern */
s32 func_020989ec();                       /* extern */
s32 func_02099230();              /* extern */
M2C_UNK func_0209cc30();          /* extern */
void *func_020b7380();                /* extern */
extern s32 data_020fdb08;
extern s32 data_020fdb18;
extern M2C_UNK data_020fdd3c;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;
extern M2C_UNK data_0210139c;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

void func_02033788(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033910(arg0);
        func_0209cc30(&data_020fdd3c, 1);
        func_0204d428(&data_020ffcc0, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
        data_020fdb08                = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_020ffdc0, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033910(arg0);
        func_0209cc30(&data_020fdd3c, 5);
        func_0204d428(&data_020ffcc0, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 4;
        data_020fdb08                = 1;
    }
    if (arg1 != 0) {
        temp_r4 = func_020989ec(&data_02104afc);
        var_r6  = 0;
        if ((func_02099230(&data_021105f8, 0x1F) != 0) && (temp_r4 == 8)) {
            var_r6 = 1;
        }
        if ((temp_r4 != 0x28) && (temp_r4 != 0x29) && (temp_r4 != 0x2B) && (temp_r4 != 0x2C)) {
            if (var_r6 == 0) {
                func_02009c44(&data_020fe0a0, 0x12);
            } else {
                goto block_16;
            }
        } else {
        block_16:
            func_02009c44(&data_020fe0a0, (s16) M2C_FIELD(func_020b7380(&data_0210139c, temp_r4), s32 *, 4));
        }
    }
    data_020fdb18 = -1;
    func_02033e48(arg0);
}
