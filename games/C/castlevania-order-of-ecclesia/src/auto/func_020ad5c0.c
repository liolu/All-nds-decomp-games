#include "m2c.h"

M2C_UNK func_0202c214();                            /* extern */
s32 func_0202c69c();                                /* extern */
extern s32 data_021dd05c;

void func_020ad5c0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0202c69c() != 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    data_021dd05c = (data_021dd05c & ~(1 << arg0)) | (1 << arg0) | 0x20;
    func_0202c214();
}
