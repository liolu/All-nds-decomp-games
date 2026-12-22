/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020babd4();       /* extern */
M2C_UNK func_020bc11c();     /* extern */
M2C_UNK func_020bc460();                /* extern */
s32 func_020bd0bc();           /* extern */
s32 func_020c0f18();                                /* extern */
extern M2C_UNK data_0213e7f0;

s32 func_020c0de8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020c0f18();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020babd4(arg0, temp_r0, arg1);
    func_020bc460(temp_r0, arg1);
    temp_r4 = func_020bd0bc(0xA, temp_r0, 0);
    func_020bc11c(&data_0213e7f0, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
