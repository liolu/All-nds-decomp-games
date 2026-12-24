/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020030ac(); /* extern */
s32 func_0201b904();                                /* extern */
M2C_UNK func_0201bb34();                      /* extern */
s32 func_020fb280();                                /* extern */
M2C_UNK func_020fb2d4();                   /* extern */
M2C_UNK func_021108bc();                         /* extern */
M2C_UNK func_021424a0();                 /* extern */
extern s32 data_0215e1c4;
extern M2C_UNK data_021715c8;
extern M2C_UNK data_021f034c;

void func_0201b9f4(void *arg0, s32 arg1, s32 arg2) {
    if (func_0201b904() != 0) {
        if (arg1 != 0) {
            func_021108bc(arg0 + 4);
        }
        M2C_FIELD(arg0, s16 *, 0xA4) = 0x19;
        M2C_FIELD(arg0, s16 *, 0xA6) = 0x1B8;
        func_021424a0(arg0 + 0xA8, data_0215e1c4);
        func_0201bb34(arg0);
        func_020030ac(&data_021715c8, func_020fb280(), arg0 + 4, 0x1B8, 1, 0);
        if (arg2 != 0) {
            func_020fb2d4(&data_021f034c);
        }
    }
}
