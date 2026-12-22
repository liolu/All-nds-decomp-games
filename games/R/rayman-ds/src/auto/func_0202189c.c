/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201a684();                                /* extern */
s32 func_0201a884();                /* extern */
M2C_UNK func_0201a8b4();       /* extern */
extern M2C_UNK data_020c20ac;

s32 func_0202189c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0201a684();
    func_0201a8b4(0, arg0, M2C_FIELD(&data_020c20ac, s32 *, 0x74) + func_0201a884(0, arg0));
    return temp_r4;
}
