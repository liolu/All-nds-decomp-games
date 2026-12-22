/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
M2C_UNK func_02121d20(); /* extern */
s32 func_02121edc();                                /* extern */
extern s32 data_022db560;

void func_02121ccc(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0211237c();
    if (func_02121edc() != 0) {
        func_02121d20(data_022db560 + 0x98, 0, arg0, 0);
    }
    func_02112390(temp_r4);
}
