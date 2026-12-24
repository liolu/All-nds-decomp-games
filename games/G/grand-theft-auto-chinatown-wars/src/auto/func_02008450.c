/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200b9b0();                 /* extern */
M2C_UNK func_0200c724();                      /* extern */
extern M2C_UNK data_02158b5c;

void *func_02008450(void *arg0) {
    u8 var_r5;
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158b5c;
    func_0200b9b0(arg0 + 0x24, 2);
    func_0200b9b0(arg0 + 0x44C, 3);
    func_0200c724(arg0 + 0x854);
    func_0200c724(arg0 + 0x8CC);
    func_0200c724(arg0 + 0x944);
    func_0200c724(arg0 + 0x9BC);
    var_r5                       = 0;
    M2C_FIELD(arg0, s8 *, 0xA34) = 0;
    do {
        temp_r2                          = arg0 + (var_r5 * 4);
        M2C_FIELD(temp_r2, s32 *, 4)     = 0;
        M2C_FIELD(temp_r2, s32 *, 0x42C) = 0;
        M2C_FIELD(temp_r2, s32 *, 0x14)  = 0;
        M2C_FIELD(temp_r2, s32 *, 0x43C) = 0;
        var_r5 += 1;
    } while ((u32) var_r5 < 4U);
    return arg0;
}
