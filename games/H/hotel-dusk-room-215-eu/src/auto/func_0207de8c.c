#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_0206e148();
M2C_UNK func_020805dc();                         /* extern */
M2C_UNK func_02080740();                /* extern */

void func_0207de8c(void *arg0, M2C_UNK arg1) {
    u8 *sprite;
    s16 i;

    func_02080740(arg0 + 0x348, 0);
    func_020805dc(arg0 + 0x348);
    if (M2C_FIELD(arg0, s32 *, 0x344) != 0) {
        func_02004fc4(M2C_FIELD(arg0, s32 *, 0x344));
    }
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    sprite                        = (u8 *) arg0 + 0x3d0;
    for (i = 0; i < 4; i++) {
        if (((s32 *) (arg0 + 0x3b0))[i] != 0) {
            func_02004fc4(((s32 *) (arg0 + 0x3b0))[i]);
        }
        if (((s32 *) (arg0 + 0x3c0))[i] != 0) {
            func_02004fc4(((s32 *) (arg0 + 0x3c0))[i]);
        }
        func_02080740(sprite, 0);
        func_020805dc(sprite);
        sprite += 0x68;
    }
    func_0206e148(arg0, arg1);
}
