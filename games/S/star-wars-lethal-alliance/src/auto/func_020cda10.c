#include "m2c.h"

M2C_UNK func_020cb434();                         /* extern */
M2C_UNK func_020cda94();                         /* extern */
extern void **data_020ec368;

s32 func_020cda10(s32 arg0) {
    func_020cda94(arg0 + 0xB8);
    func_020cb434(arg0);
    if (arg0 != 0) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, s32), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
