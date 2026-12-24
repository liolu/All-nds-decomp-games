#include "m2c.h"

M2C_UNK func_02009c6c();              /* extern */
M2C_UNK func_02033400();                            /* extern */
M2C_UNK func_02033938();                      /* extern */
M2C_UNK func_0204cb2c();     /* extern */
s32 func_020970d8();                       /* extern */
s32 func_020977cc();              /* extern */
M2C_UNK func_0209b184();          /* extern */
void *func_020b5aa8();                /* extern */
extern s32 data_020fd6c8;
extern s32 data_020fd6d8;
extern M2C_UNK data_020fd8fc;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_02100f58;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

void func_02033278(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033400(arg0);
        func_0209b184(&data_020fd8fc, 1);
        func_0204cb2c(&data_020ff87c, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
        data_020fd6c8                = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        M2C_FIELD(&data_020ff97c, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_020ff97c, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033400(arg0);
        func_0209b184(&data_020fd8fc, 5);
        func_0204cb2c(&data_020ff87c, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 4;
        data_020fd6c8                = 1;
    }
    if (arg1 != 0) {
        temp_r4 = func_020970d8(&data_021046b8);
        var_r6  = 0;
        if ((func_020977cc(&data_0211018c, 0x1F) != 0) && (temp_r4 == 8)) {
            var_r6 = 1;
        }
        if ((temp_r4 != 0x28) && (temp_r4 != 0x29) && (temp_r4 != 0x2B) && (temp_r4 != 0x2C)) {
            if (var_r6 == 0) {
                func_02009c6c(&data_020fdc60, 0x12);
            } else {
                goto block_16;
            }
        } else {
        block_16:
            func_02009c6c(&data_020fdc60, (s16) M2C_FIELD(func_020b5aa8(&data_02100f58, temp_r4), s32 *, 4));
        }
    }
    data_020fd6d8 = -1;
    func_02033938(arg0);
}
