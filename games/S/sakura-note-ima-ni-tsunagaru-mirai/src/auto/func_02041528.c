#include "m2c.h"

M2C_UNK func_01ffebac();              /* extern */
s32 func_02005e00();               /* extern */
M2C_UNK _ZN12Cls_02024f44D1Ev();                      /* extern */
M2C_UNK _ZdlPv();                      /* extern */
s32 func_020465d4();                  /* extern */
extern M2C_UNK data_02094eac;
extern M2C_UNK data_0209628c;
extern M2C_UNK data_020af480;
extern M2C_UNK data_021c0648;

void *func_02041528(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02094eac;
    if (M2C_FIELD(arg0, s32 *, 0x118) & 4) {
        func_01ffebac(&data_020af480, M2C_FIELD(arg0, s32 *, 0xB0));
    }
    if (func_02005e00(arg0 + 0x8C, &data_0209628c) == 0) {
        do {

        } while (func_020465d4(&data_021c0648, M2C_FIELD(arg0, s32 *, 0xB8)) != 3);
    }
    _ZN12Cls_02024f44D1Ev(arg0 + 4);
    _ZdlPv(arg0);
    return arg0;
}
