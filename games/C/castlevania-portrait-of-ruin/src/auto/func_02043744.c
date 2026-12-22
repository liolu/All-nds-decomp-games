/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020118b8(); /* extern */
s32 func_020437c4();                                /* extern */
M2C_UNK func_0209e6c0(); /* extern */
s32 func_020b0728();         /* extern */
extern M2C_UNK data_0213d144;

s32 func_02043744(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = func_020437c4();
    func_0209e6c0(&data_0213d144, 0, 0x20);
    func_020118b8(&data_0213d144, arg2, arg3);
    if (func_020b0728(temp_r4, &data_0213d144, 0x20) == 0) {
        return 1;
    }
    return 0;
}
