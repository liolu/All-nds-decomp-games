#include "m2c.h"

M2C_UNK func_02009d00();              /* extern */
M2C_UNK func_02033f44();                            /* extern */
M2C_UNK func_0203447c();                      /* extern */
M2C_UNK func_0204d794();     /* extern */
s32 func_02098a88();                       /* extern */
s32 func_020992cc();              /* extern */
M2C_UNK func_0209ccc8();          /* extern */
void *func_020b7bd0();                /* extern */
extern s32 data_02100ba8;
extern s32 data_02100bb8;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02104438;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

void func_02033dbc(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033f44(arg0);
        func_0209ccc8(&data_02100ddc, 1);
        func_0204d794(&data_02102d5c, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
        data_02100ba8                = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        M2C_FIELD(&data_02102e5c, s16 *, 0x7A) = 0;
        M2C_FIELD(&data_02102e5c, s16 *, 0x7C) = 0;
        M2C_FIELD(arg0, s8 *, 0x2C)            = 1;
        func_02033f44(arg0);
        func_0209ccc8(&data_02100ddc, 5);
        func_0204d794(&data_02102d5c, M2C_FIELD(arg0, s32 *, 0xCC), 0);
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = 4;
        data_02100ba8                = 1;
    }
    if (arg1 != 0) {
        temp_r4 = func_02098a88(&data_02107b98);
        var_r6  = 0;
        if ((func_020992cc(&data_02113694, 0x1F) != 0) && (temp_r4 == 8)) {
            var_r6 = 1;
        }
        if ((temp_r4 != 0x28) && (temp_r4 != 0x29) && (temp_r4 != 0x2B) && (temp_r4 != 0x2C)) {
            if (var_r6 == 0) {
                func_02009d00(&data_02101140, 0x12);
            } else {
                goto block_16;
            }
        } else {
        block_16:
            func_02009d00(&data_02101140, (s16) M2C_FIELD(func_020b7bd0(&data_02104438, temp_r4), s32 *, 4));
        }
    }
    data_02100bb8 = -1;
    func_0203447c(arg0);
}
