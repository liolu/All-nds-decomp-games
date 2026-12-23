/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ddf4c();                   /* extern */
M2C_UNK func_020e1918();                            /* extern */
void *func_020e1a0c();                              /* extern */
M2C_UNK func_020e36d4();                   /* extern */
M2C_UNK func_020e3960();                   /* extern */
M2C_UNK func_020e3974();   /* extern */
M2C_UNK func_020e4f94(); /* extern */
M2C_UNK func_020e502c();   /* extern */
s32 func_020eb21c();                                /* extern */
s32 func_020eccd4();                                /* extern */
extern M2C_UNK data_021271b4;
extern M2C_UNK data_021271b8;
extern M2C_UNK data_0214d3d8;
extern M2C_UNK data_0214d3e0;
extern M2C_UNK func_020e52e4;
extern M2C_UNK func_020e5310;
extern M2C_UNK func_020e5384;
extern M2C_UNK func_020e5394;
extern M2C_UNK func_020e5398;

void func_020e539c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r7;

    func_020e1918();
    M2C_FIELD(&data_0214d3d8, s32 *, 0) = arg0;
    M2C_FIELD(&data_0214d3d8, s32 *, 4) = func_020eb21c();
    func_020e3960(&data_0214d3e0);
    func_020e3974(&data_0214d3e0, &data_021271b4, 3);
    if (func_020eccd4() == 1) {
        temp_r7 = func_020e1a0c();
        temp_r4 = temp_r7 + 0x40;
        temp_r5 = func_020e1a0c() + 0x48;
        func_020e502c(&data_0214d3e0, &func_020e5310, 0x682);
        temp_r1 = M2C_FIELD(temp_r7, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0)) {
            temp_r2 = M2C_FIELD(temp_r5, s32 *, 0);
            if ((temp_r2 != -1) && (temp_r2 != 0)) {
                func_020e4f94(&data_0214d3e0, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 4), temp_r1, M2C_FIELD(temp_r4, s32 *, 4),
                              &func_020e52e4, NULL);
            }
        }
    } else {
        func_020ddf4c(&data_0214d3e0);
    }
    if (2 & M2C_FIELD(&data_0214d3e0, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020e502c(&data_0214d3e0, &func_020e5384, -1);
        func_020e4f94(&data_0214d3e0, 0, 0, 0, 0, 0, &func_020e5394, &func_020e5398);
    }
    func_020e36d4(&data_021271b8);
}
