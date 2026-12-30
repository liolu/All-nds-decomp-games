#include "m2c.h"

s32 func_020078c8();                       /* extern */
M2C_UNK func_02082288();                      /* extern */
M2C_UNK func_020827cc();                      /* extern */
M2C_UNK func_02082e20();                      /* extern */
M2C_UNK func_020964c0();                      /* extern */
extern M2C_UNK data_020fde48;

void func_02081590(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x19C) == 0) && (M2C_FIELD(arg0, u8 *, 0x1AC) == 0)) {

    } else {
        func_02082288(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1BF) == 0) && (M2C_FIELD(arg0, u8 *, 0x1CF) == 0)) {

    } else {
        func_02082e20(arg0);
    }
    if (func_020078c8(&data_020fde48) != 0) {
        func_020827cc(arg0);
    }
    func_020964c0(arg0 + 0x4434);
}
