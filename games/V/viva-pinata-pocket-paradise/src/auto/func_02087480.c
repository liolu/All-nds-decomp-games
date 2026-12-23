/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020859c8();                      /* extern */
M2C_UNK func_02087270();                      /* extern */
M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020d22b0;
extern M2C_UNK data_020d278c;

void func_02087480(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 == M2C_FIELD(arg2, s32 *, 0x118)) {
        func_0208ad24(&data_020d278c);
        if (M2C_FIELD(&data_020d22b0, s32 *, 4) != 0) {
            func_0208ad24(M2C_FIELD(&data_020d22b0, s32 *, 4) + 0x4C8);
        }
        func_02087270(arg2);
        M2C_FIELD(arg2, s32 *, 0x118) = 0;
        M2C_FIELD(arg2, s32 *, 0x11C) = 0;
        M2C_FIELD(arg2, s8 *, 0x114)  = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x110) > 0) {
            func_020859c8(arg2);
            M2C_FIELD(arg2, s32 *, 0x110) = 0;
        }
        func_0208ad78(&data_020d278c);
        if (M2C_FIELD(&data_020d22b0, s32 *, 4) != 0) {
            func_0208ad78(M2C_FIELD(&data_020d22b0, s32 *, 4) + 0x4C8);
        }
    }
}
