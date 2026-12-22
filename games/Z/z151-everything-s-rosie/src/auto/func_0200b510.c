/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02004a30();                                /* extern */
s32 func_02006fc0();                                /* extern */
M2C_UNK func_020094b4();                   /* extern */
M2C_UNK func_020098d0();                   /* extern */
M2C_UNK func_020098f4(); /* extern */
M2C_UNK func_0200b0e8(); /* extern */
M2C_UNK func_0200b1f8();   /* extern */
M2C_UNK func_0200b508();                   /* extern */
M2C_UNK func_0200cf78();                            /* extern */
void *func_0200d0c4();                              /* extern */
extern M2C_UNK data_0206c96c;
extern M2C_UNK data_0206c970;
extern M2C_UNK data_02078a38;
extern M2C_UNK data_02078a40;
extern M2C_UNK func_0200b42c;
extern M2C_UNK func_0200b474;
extern M2C_UNK func_0200b4e4;
extern M2C_UNK func_0200b4f8;
extern M2C_UNK func_0200b500;

void func_0200b510(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r5;
    void *temp_r6;

    func_0200cf78();
    M2C_FIELD(&data_02078a38, s32 *, 0) = arg0;
    M2C_FIELD(&data_02078a38, s32 *, 4) = func_02004a30();
    func_020098d0(&data_02078a40);
    func_020098f4(&data_02078a40, &data_0206c96c, 3);
    if (func_02006fc0() == 1) {
        temp_r6 = func_0200d0c4();
        temp_r5 = func_0200d0c4();
        func_0200b1f8(&data_02078a40, &func_0200b474, 0x682);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0) && (temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x48), (temp_r2 != -1)) &&
            (temp_r2 != 0)) {
            func_0200b0e8(&data_02078a40, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 0x4C), temp_r1,
                          M2C_FIELD(temp_r6, s32 *, 0x44), &func_0200b42c, NULL);
        }
    } else {
        func_0200b508(&data_02078a40);
    }
    if (M2C_FIELD(&data_02078a40, s32 *, 0x14) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0200b1f8(&data_02078a40, &func_0200b4e4, -1);
        func_0200b0e8(&data_02078a40, 0, 0, 0, 0, 0, &func_0200b4f8, &func_0200b500);
    }
    func_020094b4(&data_0206c970);
}
