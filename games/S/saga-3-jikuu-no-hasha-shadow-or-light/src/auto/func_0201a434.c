/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02012b8c();                                /* extern */
s32 func_020144c4();                                /* extern */
M2C_UNK func_02018b04();                   /* extern */
M2C_UNK func_02018d90();                   /* extern */
M2C_UNK func_02018da4();   /* extern */
M2C_UNK func_0201a174(); /* extern */
M2C_UNK func_0201a248();   /* extern */
M2C_UNK func_0201a430();                   /* extern */
M2C_UNK func_0201aba8();                            /* extern */
void *func_0201acbc();                              /* extern */
extern M2C_UNK data_0210e9cc;
extern M2C_UNK data_0210e9d0;
extern M2C_UNK data_02136904;
extern M2C_UNK data_0213690c;
extern M2C_UNK func_0201a3ac;
extern M2C_UNK func_0201a3d8;
extern M2C_UNK func_0201a418;
extern M2C_UNK func_0201a428;
extern M2C_UNK func_0201a42c;

void func_0201a434(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r7;

    func_0201aba8();
    M2C_FIELD(&data_02136904, s32 *, 0) = arg0;
    M2C_FIELD(&data_02136904, s32 *, 4) = func_02012b8c();
    func_02018d90(&data_0213690c);
    func_02018da4(&data_0213690c, &data_0210e9cc, 3);
    if (func_020144c4() == 1) {
        temp_r7 = func_0201acbc();
        temp_r4 = temp_r7 + 0x40;
        temp_r5 = func_0201acbc() + 0x48;
        func_0201a248(&data_0213690c, &func_0201a3d8, 0x682);
        temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0)) {
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 0);
            if ((temp_r2 != -1) && (temp_r2 != 0)) {
                func_0201a174(&data_0213690c, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 4), temp_r1, M2C_FIELD(temp_r4, s32 *, 4),
                              &func_0201a3ac, NULL);
            }
        }
    } else {
        func_0201a430(&data_0213690c);
    }
    if (2 & M2C_FIELD(&data_0213690c, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0201a248(&data_0213690c, &func_0201a418, -1);
        func_0201a174(&data_0213690c, 0, 0, 0, 0, 0, &func_0201a428, &func_0201a42c);
    }
    func_02018b04(&data_0210e9d0);
}
