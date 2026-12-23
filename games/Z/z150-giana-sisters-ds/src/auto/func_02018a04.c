/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014184();                            /* extern */
void *func_02014278();                              /* extern */
M2C_UNK func_02017154();                   /* extern */
M2C_UNK func_020173e0();                   /* extern */
M2C_UNK func_020173f4();   /* extern */
M2C_UNK func_0201876c(); /* extern */
M2C_UNK func_02018818();   /* extern */
M2C_UNK func_02018a00();                   /* extern */
s32 func_0201a030();                                /* extern */
s32 func_0201b9c8();                                /* extern */
extern M2C_UNK data_0205dbc8;
extern M2C_UNK data_0205dbcc;
extern M2C_UNK data_020647fc;
extern M2C_UNK data_02064804;
extern M2C_UNK func_0201897c;
extern M2C_UNK func_020189a8;
extern M2C_UNK func_020189e8;
extern M2C_UNK func_020189f8;
extern M2C_UNK func_020189fc;

void func_02018a04(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r7;

    func_02014184();
    M2C_FIELD(&data_020647fc, s32 *, 0) = arg0;
    M2C_FIELD(&data_020647fc, s32 *, 4) = func_0201a030();
    func_020173e0(&data_02064804);
    func_020173f4(&data_02064804, &data_0205dbc8, 3);
    if (func_0201b9c8() == 1) {
        temp_r7 = func_02014278();
        temp_r4 = temp_r7 + 0x40;
        temp_r5 = func_02014278() + 0x48;
        func_02018818(&data_02064804, &func_020189a8, 0x682);
        temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0)) {
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 0);
            if ((temp_r2 != -1) && (temp_r2 != 0)) {
                func_0201876c(&data_02064804, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 4), temp_r1, M2C_FIELD(temp_r4, s32 *, 4),
                              &func_0201897c, NULL);
            }
        }
    } else {
        func_02018a00(&data_02064804);
    }
    if (2 & M2C_FIELD(&data_02064804, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02018818(&data_02064804, &func_020189e8, -1);
        func_0201876c(&data_02064804, 0, 0, 0, 0, 0, &func_020189f8, &func_020189fc);
    }
    func_02017154(&data_0205dbcc);
}
