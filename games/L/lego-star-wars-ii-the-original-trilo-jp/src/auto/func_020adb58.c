/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8();                   /* extern */
M2C_UNK func_020ad544();                            /* extern */
M2C_UNK func_020ada80();                     /* extern */
s32 func_020d72d4();                       /* extern */
extern M2C_UNK data_02100570;
extern M2C_UNK data_02100588;
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020adbdc;

s32 func_020adb58(void) {
    s32 temp_r0;

    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x2F;
    M2C_FIELD(&data_0210b860, s32 *, 0x30) = 0;
    temp_r0                                = func_020d72d4(&func_020adbdc);
    if (temp_r0 == 0) {
        func_020ad1b8(&data_02100570);
        return 1;
    }
    if (temp_r0 != 2) {
        func_020ad544();
        return 0;
    }
    func_020ad1b8(&data_02100588);
    func_020ada80(0x30);
    if (M2C_FIELD(&data_0210b860, s32 *, 0x30) == 0) {
        return 1;
    }
    return 0;
}
