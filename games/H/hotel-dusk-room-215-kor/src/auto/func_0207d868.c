#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_0206ddc8();
M2C_UNK func_0207fae8();                         /* extern */
M2C_UNK func_0207fc4c();                /* extern */

void func_0207d868(void *arg0, M2C_UNK arg1) {
    u8 *sprite;
    s16 i;

    func_0207fc4c(arg0 + 0x348, 0);
    func_0207fae8(arg0 + 0x348);
    if (M2C_FIELD(arg0, s32 *, 0x344) != 0) {
        func_02004f08(M2C_FIELD(arg0, s32 *, 0x344));
    }
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    sprite                        = (u8 *) arg0 + 0x3d0;
    for (i = 0; i < 4; i++) {
        if (((s32 *) (arg0 + 0x3b0))[i] != 0) {
            func_02004f08(((s32 *) (arg0 + 0x3b0))[i]);
        }
        if (((s32 *) (arg0 + 0x3c0))[i] != 0) {
            func_02004f08(((s32 *) (arg0 + 0x3c0))[i]);
        }
        func_0207fc4c(sprite, 0);
        func_0207fae8(sprite);
        sprite += 0x68;
    }
    func_0206ddc8(arg0, arg1);
}
