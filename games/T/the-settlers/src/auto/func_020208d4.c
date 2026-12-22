#include "m2c.h"

M2C_UNK func_020194f8();                         /* extern */
extern M2C_UNK data_02099248;

void func_020208d4(s32 arg0) {
    func_020194f8(*((M2C_UNK *) ((s8 *) &data_02099248 + (arg0 * 4))));
}
