/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020343b0();              /* extern */
extern M2C_UNK data_0211ce84;

s32 func_0206b870(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u16 *, 0x106) & 0x10) && (M2C_FIELD(arg1, s16 *, 0x102) == 1) &&
        !(M2C_FIELD(arg1, u16 *, 0x104) & 1) && (func_020343b0(&data_0211ce84, 1) == 0)) {
        return 1;
    }
    return 0;
}
