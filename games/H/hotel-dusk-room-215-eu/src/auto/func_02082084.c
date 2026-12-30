#include "m2c.h"

s32 func_02007984();                       /* extern */
M2C_UNK func_02082d7c();                      /* extern */
M2C_UNK func_020832c0();                      /* extern */
M2C_UNK func_02083914();                      /* extern */
M2C_UNK func_02096694();                      /* extern */
extern M2C_UNK data_02100ee8;

void func_02082084(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x19C) == 0) && (M2C_FIELD(arg0, u8 *, 0x1AC) == 0)) {

    } else {
        func_02082d7c(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1BF) == 0) && (M2C_FIELD(arg0, u8 *, 0x1CF) == 0)) {

    } else {
        func_02083914(arg0);
    }
    if (func_02007984(&data_02100ee8) != 0) {
        func_020832c0(arg0);
    }
    func_02096694(arg0 + 0x4434);
}
