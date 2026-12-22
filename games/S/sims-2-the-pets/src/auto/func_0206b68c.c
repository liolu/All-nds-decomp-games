/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020343b0();              /* extern */
extern M2C_UNK data_0211ce84;
extern M2C_UNK data_021280a8;

s32 func_0206b68c(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u16 *, 0x106) & 0x20) && (M2C_FIELD(arg1, s16 *, 0x102) == 3) &&
        (func_020343b0(&data_0211ce84, 4) == 0) && (M2C_FIELD(&data_021280a8, s32 *, 0xD0) != 0)) {
        return 1;
    }
    return 0;
}
