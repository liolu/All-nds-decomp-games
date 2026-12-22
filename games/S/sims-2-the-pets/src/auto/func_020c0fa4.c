/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bd198();            /* extern */
M2C_UNK func_020c08b8();                            /* extern */
s32 func_020c0cb8();                /* extern */
s32 func_020c0dbc();                                /* extern */
extern s16 data_0213e7e8;
extern s32 data_0213e7ec;

s32 func_020c0fa4(void) {
    s32 temp_r0;

    if (func_020c0dbc() != 0) {
        return 3;
    }
    temp_r0 = func_020c0cb8(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c08b8();
    func_020bd198(0xA, 0);
    data_0213e7ec = 0;
    data_0213e7e8 = 0;
    return 0;
}
