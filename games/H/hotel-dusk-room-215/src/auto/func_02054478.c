#include "m2c.h"

s32 func_0209c178();                         /* extern */
M2C_UNK func_020d0218();    /* extern */
extern M2C_UNK data_020f3f58;
extern M2C_UNK data_020f4004;
extern u16 data_0211018c;

s32 func_02054478(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_020d0218(arg0 + 0xB80, &data_020f4004, func_0209c178(arg2),
                  *((M2C_UNK *) ((s8 *) &data_020f3f58 + (data_0211018c * 4))));
    return arg0 + 0xB80;
}
