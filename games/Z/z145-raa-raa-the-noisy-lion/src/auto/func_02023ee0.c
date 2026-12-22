/* compiler: dsi/1.1 */
#include "m2c.h"

s16 func_0200ec6c();                                /* extern */
M2C_UNK func_02023234();                     /* extern */
s32 func_02023260();                                /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK data_0207da40;

s32 func_02023ee0(s32 arg0, s16 arg1, s16 arg2) {
    s16 var_r1;

    M2C_FIELD(&data_0207d9a0, s32 *, 0x44) = 0xC0;
    M2C_FIELD(&data_0207d9a0, s32 *, 0x24) = 0xA0;
    M2C_FIELD(&data_0207d9a0, s32 *, 0x48) = arg0;
    func_02023234(3);
    M2C_FIELD(&data_0207da40, s16 *, 0xC)  = arg1;
    M2C_FIELD(&data_0207da40, s16 *, 0x32) = arg2;
    M2C_FIELD(&data_0207da40, s16 *, 0x18) = func_0200ec6c();
    M2C_FIELD(&data_0207da40, s16 *, 0x34) = 0x84;
    M2C_FIELD(&data_0207da40, s16 *, 0x36) = 0x40;
    var_r1                                 = 1;
    M2C_FIELD(&data_0207da40, s16 *, 0x10) = 1;
    M2C_FIELD(&data_0207da40, s16 *, 0x16) = 0;
    M2C_FIELD(&data_0207da40, s16 *, 0x12) = 0;
    M2C_FIELD(&data_0207da40, s16 *, 0xE)  = 1;
    if (arg0 != 2) {
        var_r1 = 0;
    }
    M2C_FIELD(&data_0207da40, s16 *, 0x14) = var_r1;
    if ((arg0 != 0) && (arg0 != 2) && (arg0 != 4)) {
        return 0;
    }
    return func_02023260();
}
