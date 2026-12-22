/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
s32 func_0202c2d8();                 /* extern */
s32 func_0202dc24();                          /* extern */
M2C_UNK func_0206ca4c();                            /* extern */
M2C_UNK func_0206cae4();                            /* extern */
extern void *data_020e0780;

u16 func_0206ccf0(void) {
    s16 temp_r4;

    temp_r4                              = M2C_FIELD(data_020e0780, s16 *, 0x30);
    M2C_FIELD(data_020e0780, u8 *, 0x16) = 0U;
    if (func_0202dc24(data_020e0780 + 0x18) == 1) {
        func_02029a3c(0);
        return M2C_FIELD((data_020e0780 + (M2C_FIELD(data_020e0780, s16 *, 0x30) * 2)), u16 *, 2);
    }
    if (func_0202c2d8(data_020e0780 + 0x18, 1) != 0) {
        func_0206cae4();
    }
    if (temp_r4 != M2C_FIELD(data_020e0780, s16 *, 0x30)) {
        func_0206ca4c();
    }
    if (M2C_FIELD(data_020e0780, u8 *, 0x16) != 0) {
        return 0xFFFEU;
    }
    return 0xFFFFU;
}
