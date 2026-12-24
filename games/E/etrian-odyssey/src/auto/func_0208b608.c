#include "m2c.h"

M2C_UNK func_0201a984(s32);                         /* extern */
extern M2C_UNK data_020dd31c;

void func_0208b608(s32 arg0, s32 arg1) {
    func_0201a984(M2C_FIELD(((arg1 * 0x14) + *((M2C_UNK *) ((s8 *) &data_020dd31c + (arg0 * 0x10)))), s32 *, 4));
}
