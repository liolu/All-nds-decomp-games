#include "m2c.h"

s32 func_020078d8();                       /* extern */
M2C_UNK func_020819b8();                      /* extern */
M2C_UNK func_02081efc();                      /* extern */
M2C_UNK func_02082550();                      /* extern */
M2C_UNK func_02094dd0();                      /* extern */
extern M2C_UNK data_020fdf08;

void func_02080cc0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x19C) == 0) && (M2C_FIELD(arg0, u8 *, 0x1AC) == 0)) {

    } else {
        func_020819b8(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1BF) == 0) && (M2C_FIELD(arg0, u8 *, 0x1CF) == 0)) {

    } else {
        func_02082550(arg0);
    }
    if (func_020078d8(&data_020fdf08) != 0) {
        func_02081efc(arg0);
    }
    func_02094dd0(arg0 + 0x4434);
}
