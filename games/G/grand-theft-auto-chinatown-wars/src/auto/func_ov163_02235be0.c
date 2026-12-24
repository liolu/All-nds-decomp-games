/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c3dc();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c49c();                    /* extern */
M2C_UNK func_020110b4(); /* extern */
s32 func_020531f8();                       /* extern */
void *func_020f8510();                     /* extern */
s32 func_ov163_022351b0();          /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ee314;
extern M2C_UNK data_021efbd4;

void func_ov163_02235be0(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r0;
    void *var_r5;

    var_r5  = arg0;
    temp_r0 = func_020f8510(&data_021ee314);
    func_0200c3dc(M2C_FIELD(var_r5, s32 *, 0xD4),
                  func_ov163_022351b0(var_r5, (u16) (M2C_FIELD(temp_r0, s8 *, 0) - 0x29), M2C_FIELD(var_r5, s32 *, 0x90)));
    func_0200c3dc(M2C_FIELD(var_r5, s32 *, 0xD8),
                  func_ov163_022351b0(var_r5, (u16) (M2C_FIELD(temp_r0, s8 *, 1) - 0x29), M2C_FIELD(var_r5, s32 *, 0x90)));
    func_0200c3dc(M2C_FIELD(var_r5, s32 *, 0xE0),
                  func_ov163_022351b0(var_r5, (u16) (M2C_FIELD(temp_r0, s8 *, 3) - 0x29), M2C_FIELD(var_r5, s32 *, 0x90)));
    func_0200c3dc(M2C_FIELD(var_r5, s32 *, 0xE4),
                  func_ov163_022351b0(var_r5, (u16) (M2C_FIELD(temp_r0, s8 *, 4) - 0x29), M2C_FIELD(var_r5, s32 *, 0x90)));
    if (M2C_FIELD(&data_021efbd4, u8 *, 0x1F) != 0) {
        if (func_020531f8(&data_021e1a3c) != 0) {
            var_r4 = 0;
            do {
                func_0200c384(M2C_FIELD(var_r5, s32 *, 0xD4), 1);
                func_0200c49c(M2C_FIELD(var_r5, s32 *, 0xD4), 6);
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < 5);
            func_020110b4(&data_021818e4, 0x2D2, 0x40, 4, 2, 0, 0);
            return;
        }
        var_r4_2 = 0;
        do {
            func_0200c384(M2C_FIELD(var_r5, s32 *, 0xD4), 0);
            func_0200c420(M2C_FIELD(var_r5, s32 *, 0xD4), 1);
            var_r4_2 += 1;
            var_r5 += 4;
        } while (var_r4_2 < 5);
    }
}
