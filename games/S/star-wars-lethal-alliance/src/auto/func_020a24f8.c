#include "m2c.h"

M2C_UNK func_02008464();                         /* extern */
M2C_UNK func_020a27c4();                         /* extern */
extern void **data_020ec334;

s32 func_020a24f8(s32 arg0) {
    func_02008464(arg0 + 0x28);
    func_020a27c4(arg0 + 4);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, s32), 0xC)(data_020ec334, arg0);
    }
    return arg0;
}
