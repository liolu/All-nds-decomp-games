/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200aecc();                         /* extern */
extern M2C_UNK data_0213174c;

void func_0200ae9c(s16 arg0, s16 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                         = (arg2 * 0x3C) + (s32) &data_0213174c;
    M2C_FIELD(temp_r3, s16 *, 0x24) = arg0;
    M2C_FIELD(temp_r3, s16 *, 0x26) = arg1;
    func_0200aecc(arg2);
}
