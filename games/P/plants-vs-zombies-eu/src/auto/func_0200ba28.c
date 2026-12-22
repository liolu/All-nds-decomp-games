/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020043a0();                                /* extern */
s32 func_020067c0();                                /* extern */
M2C_UNK func_020095cc();                   /* extern */
M2C_UNK func_020099e8();                   /* extern */
M2C_UNK func_02009a0c(); /* extern */
M2C_UNK func_0200b7e0(); /* extern */
M2C_UNK func_0200b8cc();   /* extern */
M2C_UNK func_0200ba20();                   /* extern */
M2C_UNK func_0200e498();                            /* extern */
void *func_0200e5d0();                              /* extern */
extern M2C_UNK data_020e166c;
extern M2C_UNK data_020e1670;
extern M2C_UNK data_02100698;
extern M2C_UNK data_021006a0;
extern M2C_UNK func_0200b944;
extern M2C_UNK func_0200b98c;
extern M2C_UNK func_0200b9fc;
extern M2C_UNK func_0200ba10;
extern M2C_UNK func_0200ba18;

void func_0200ba28(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r5;
    void *temp_r6;

    func_0200e498();
    M2C_FIELD(&data_02100698, s32 *, 0) = arg0;
    M2C_FIELD(&data_02100698, s32 *, 4) = func_020043a0();
    func_020099e8(&data_021006a0);
    func_02009a0c(&data_021006a0, &data_020e166c, 3);
    if (func_020067c0() == 1) {
        temp_r6 = func_0200e5d0();
        temp_r5 = func_0200e5d0();
        func_0200b8cc(&data_021006a0, &func_0200b98c, 0x682);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0) && (temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x48), (temp_r2 != -1)) &&
            (temp_r2 != 0)) {
            func_0200b7e0(&data_021006a0, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 0x4C), temp_r1,
                          M2C_FIELD(temp_r6, s32 *, 0x44), &func_0200b944, NULL);
        }
    } else {
        func_0200ba20(&data_021006a0);
    }
    if (M2C_FIELD(&data_021006a0, s32 *, 0x14) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0200b8cc(&data_021006a0, &func_0200b9fc, -1);
        func_0200b7e0(&data_021006a0, 0, 0, 0, 0, 0, &func_0200ba10, &func_0200ba18);
    }
    func_020095cc(&data_020e1670);
}
