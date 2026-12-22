#include "m2c.h"

s32 func_0204be84();                        /* extern */
s32 func_0204cbd4();                        /* extern */
s32 func_0206daac();                   /* extern */
M2C_UNK func_02082858();               /* extern */
extern s32 data_0209b148;
extern M2C_UNK data_0209b15c;

u8 func_02059314(void) {
    u8 var_r4;
    u8 var_r7;

    var_r4 = 0;
    if (func_0204be84(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) & 0x40) {
        return 0U;
    }
    if (func_0204cbd4(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) == 0) {
        return 0U;
    }
    if (func_0206daac(data_0209b148, M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) != 0xFFFF) {
        return 0U;
    }
    func_02082858(&data_0209b15c, 4U);
    var_r7 = 0;
    do {
        func_02082858(&data_0209b15c, var_r7);
        if ((var_r4 == 0) &&
            (func_0204be84(M2C_FIELD(&data_0209b15c, u16 *, 0), M2C_FIELD(&data_0209b15c, u16 *, 2)) & 0x40)) {
            var_r4 = 1;
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 6U);
    func_02082858(&data_0209b15c, 1U);
    return var_r4;
}
