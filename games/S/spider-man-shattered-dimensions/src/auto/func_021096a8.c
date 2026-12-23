/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02106594();                            /* extern */
void *func_02106688();                              /* extern */
M2C_UNK func_02108268();                   /* extern */
M2C_UNK func_021084f4();                   /* extern */
M2C_UNK func_02108508();   /* extern */
M2C_UNK func_02109478(); /* extern */
M2C_UNK func_021094c0();   /* extern */
M2C_UNK func_021096a4();                   /* extern */
s32 func_0210e010();                                /* extern */
s32 func_0210f804();                                /* extern */
extern M2C_UNK data_0213c280;
extern M2C_UNK data_0213c284;
extern M2C_UNK data_02164ea0;
extern M2C_UNK data_02164ea8;
extern M2C_UNK func_02109620;
extern M2C_UNK func_0210964c;
extern M2C_UNK func_0210968c;
extern M2C_UNK func_0210969c;
extern M2C_UNK func_021096a0;

void func_021096a8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r7;

    func_02106594();
    M2C_FIELD(&data_02164ea0, s32 *, 0) = arg0;
    M2C_FIELD(&data_02164ea0, s32 *, 4) = func_0210e010();
    func_021084f4(&data_02164ea8);
    func_02108508(&data_02164ea8, &data_0213c280, 3);
    if (func_0210f804() == 1) {
        temp_r7 = func_02106688();
        temp_r4 = temp_r7 + 0x40;
        temp_r5 = func_02106688() + 0x48;
        func_021094c0(&data_02164ea8, &func_0210964c, 0x682);
        temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0)) {
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 0);
            if ((temp_r2 != -1) && (temp_r2 != 0)) {
                func_02109478(&data_02164ea8, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 4), temp_r1, M2C_FIELD(temp_r4, s32 *, 4),
                              &func_02109620, NULL);
            }
        }
    } else {
        func_021096a4(&data_02164ea8);
    }
    if (2 & M2C_FIELD(&data_02164ea8, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_021094c0(&data_02164ea8, &func_0210968c, -1);
        func_02109478(&data_02164ea8, 0, 0, 0, 0, 0, &func_0210969c, &func_021096a0);
    }
    func_02108268(&data_0213c284);
}
