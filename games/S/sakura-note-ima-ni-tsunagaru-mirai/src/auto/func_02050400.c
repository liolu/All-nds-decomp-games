#include "m2c.h"

s32 func_0202abf8();
void func_0202ae80();
extern M2C_UNK data_0208d014;

s32 func_02050400(s32 arg0) {
    func_0202ae80(arg0, (s32) *(s16 *) ((s8 *) &data_0208d014 + ((((func_0202abf8(arg0, 0) >> 4) * 2) + 1) * 2)));
    return 1;
}
