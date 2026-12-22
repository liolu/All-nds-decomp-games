/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02075764();                         /* extern */
s32 func_02075e94();                                /* extern */
extern M2C_UNK data_022ba384;

s32 func_02075318(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02075e94() == 0) {
        return 1;
    }
    M2C_FIELD(&data_022ba384, s32 *, 4)   = arg1;
    M2C_FIELD(&data_022ba384, s32 *, 8)   = arg2;
    M2C_FIELD(&data_022ba384, s32 *, 0xC) = arg0;
    func_02075764(0x03006700);
    return 0;
}
