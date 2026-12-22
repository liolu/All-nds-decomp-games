/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02024920();                         /* extern */
M2C_UNK func_020249b4();                            /* extern */
M2C_UNK func_0202576c();                    /* extern */
s32 func_020257bc();                             /* extern */
M2C_UNK func_0202584c();                     /* extern */
M2C_UNK func_0205ca78();                            /* extern */
extern M2C_UNK data_020c9088;
extern M2C_UNK data_020fca54;

void func_0205caf0(void) {
    s32 var_r4;

    M2C_FIELD(&data_020fca54, s32 *, 0x38) = func_020257bc(M2C_FIELD(&data_020c9088, s32 *, 8));
    M2C_FIELD(&data_020fca54, s32 *, 0x3C) = func_020257bc(M2C_FIELD(&data_020c9088, s32 *, 0xC));
    M2C_FIELD(&data_020fca54, s32 *, 0x40) = func_020257bc(M2C_FIELD(&data_020c9088, s32 *, 0x14));
    M2C_FIELD(&data_020fca54, s32 *, 0x44) = func_020257bc(M2C_FIELD(&data_020c9088, s32 *, 0x18));
    M2C_FIELD(&data_020fca54, s32 *, 0x48) = func_020257bc(M2C_FIELD(&data_020c9088, s32 *, 0x1C));
    func_02024920(0x121);
    var_r4 = 8;
    do {
        if (M2C_FIELD(&data_020fca54, s32 *, 0x38) != 0) {
            func_0202576c(M2C_FIELD(&data_020c9088, s32 *, 8), var_r4);
        }
        if (M2C_FIELD(&data_020fca54, s32 *, 0x3C) != 0) {
            func_0202576c(M2C_FIELD(&data_020c9088, s32 *, 0xC), var_r4);
        }
        if (M2C_FIELD(&data_020fca54, s32 *, 0x40) != 0) {
            func_0202576c(M2C_FIELD(&data_020c9088, s32 *, 0x14), var_r4);
        }
        if (M2C_FIELD(&data_020fca54, s32 *, 0x44) != 0) {
            func_0202576c(M2C_FIELD(&data_020c9088, s32 *, 0x18), var_r4);
        }
        if (M2C_FIELD(&data_020fca54, s32 *, 0x48) != 0) {
            func_0202576c(M2C_FIELD(&data_020c9088, s32 *, 0x1C), var_r4);
        }
        func_0205ca78();
        func_0202584c(5);
        var_r4 -= 1;
        M2C_FIELD(&data_020fca54, s32 *, 0x34) = 1;
    } while (var_r4 > 0);
    func_020249b4();
}
