/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200c264();                                /* extern */
M2C_UNK func_0200c320(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020ac7ec;

void func_0200c2c4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        if (func_0200c264() > 0) {
            func_0200c320(arg0, 0);
        }
    } else {
        func_0200c320(arg0, 1);
    }
    *((M2C_UNK *) ((s8 *) &data_020ac7ec + (arg0 * 0x30))) = arg2;
}
