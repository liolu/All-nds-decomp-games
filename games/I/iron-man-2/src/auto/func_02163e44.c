/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02160870();                            /* extern */
void *func_02160970();                              /* extern */
M2C_UNK func_021625f4();                   /* extern */
M2C_UNK func_02162888();                   /* extern */
M2C_UNK func_0216289c();   /* extern */
M2C_UNK func_02163be4(); /* extern */
M2C_UNK func_02163c54();   /* extern */
M2C_UNK func_02163e40();                   /* extern */
s32 func_02169618();                                /* extern */
s32 func_0216af04();                                /* extern */
extern M2C_UNK data_021a3618;
extern M2C_UNK data_021a361c;
extern M2C_UNK data_021b60a0;
extern M2C_UNK data_021b60a8;
extern M2C_UNK func_02163dbc;
extern M2C_UNK func_02163de8;
extern M2C_UNK func_02163e28;
extern M2C_UNK func_02163e38;
extern M2C_UNK func_02163e3c;

void func_02163e44(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    func_02160870();
    M2C_FIELD(&data_021b60a0, s32 *, 0) = arg0;
    M2C_FIELD(&data_021b60a0, s32 *, 4) = func_02169618();
    func_02162888(&data_021b60a8);
    func_0216289c(&data_021b60a8, &data_021a3618, 3);
    if (func_0216af04() == 1) {
        temp_r6 = func_02160970();
        temp_r4 = temp_r6 + 0x40;
        temp_r5 = func_02160970() + 0x48;
        func_02163c54(&data_021b60a8, &func_02163de8, 0x682);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0)) {
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 0);
            if ((temp_r2 != -1) && (temp_r2 != 0)) {
                func_02163be4(&data_021b60a8, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 4), temp_r1, M2C_FIELD(temp_r4, s32 *, 4),
                              &func_02163dbc, NULL);
            }
        }
    } else {
        func_02163e40(&data_021b60a8);
    }
    if (2 & M2C_FIELD(&data_021b60a8, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02163c54(&data_021b60a8, &func_02163e28, -1);
        func_02163be4(&data_021b60a8, 0, 0, 0, 0, 0, &func_02163e38, &func_02163e3c);
    }
    func_021625f4(&data_021a361c);
}
