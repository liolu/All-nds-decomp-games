#include "m2c.h"

M2C_UNK func_0204c8d4();           /* extern */
s32 func_0204da4c();                                /* extern */
extern s32 data_0207f92c;

void func_0204c888(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_0204da4c() != 0) {
        M2C_FIELD((data_0207f92c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_0204c8d4(arg0, arg1, arg2);
}
