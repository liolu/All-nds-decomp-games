/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();    /* extern */
s32 func_02064f78(); /* extern */
s32 func_02065ad8();                             /* extern */
extern M2C_UNK data_020ee330;
extern M2C_UNK data_020ee340;
extern M2C_UNK data_020ee350;

void func_02070a38(void *arg0) {
    s32 var_r8;
    u8 var_r9;

    func_02064a00(arg0 + 0x5C, 6, -2);
    var_r8 = func_02064f78(arg0 + 0x5C, 1, 0x7F, 0xC, func_02065ad8(0x7A), 1);
    func_02064a00(arg0 + 0x5C, 0, -2);
    var_r9 = 0;
    do {
        if (var_r9 == M2C_FIELD(arg0, s32 *, 0x90)) {
            func_02064a00(arg0 + 0x5C, 3, -2);
        } else {
            func_02064a00(arg0 + 0x5C, 0, -2);
        }
        var_r8 = func_02064f78(arg0 + 0x5C, var_r8, *((M2C_UNK *) ((s8 *) &data_020ee350 + (var_r9 * 4))),
                               *((M2C_UNK *) ((s8 *) &data_020ee340 + (var_r9 * 4))),
                               func_02065ad8(*((M2C_UNK *) ((s8 *) &data_020ee330 + (var_r9 * 4)))), 0);
        var_r9 += 1;
    } while ((u32) var_r9 < 4U);
}
