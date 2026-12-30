#include "m2c.h"

s32 func_0209dcbc();                         /* extern */
M2C_UNK func_020d23c0();    /* extern */
extern M2C_UNK data_020f6670;
extern M2C_UNK data_020f671c;
extern u16 data_02113694;

s32 func_02055128(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_020d23c0(arg0 + 0xb84, &data_020f671c, func_0209dcbc(arg2),
                  *((M2C_UNK *) ((s8 *) &data_020f6670 + (data_02113694 * 4))));
    return arg0 + 0xb84;
}
