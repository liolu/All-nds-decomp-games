#include "m2c.h"

M2C_UNK func_02067d48();        /* extern */
M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_020987cc();                /* extern */
M2C_UNK func_020987dc();                /* extern */

void func_02097b44(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0) != 4) {
        func_0207ab28();
    }
    func_020987cc(arg1, M2C_FIELD(arg0, void **, 0xB8) + 0x10);
    func_020987dc(arg2, M2C_FIELD(arg0, void **, 0xB8) + 0x1D);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x30) = arg3;
    func_02067d48(arg4, M2C_FIELD(arg0, void **, 0xB8) + 0x34, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u8 *, 0x44) = (u8) M2C_FIELD(arg0, u8 *, 0xC6);
    temp_r0                                               = M2C_FIELD(arg0, void ***, 0xA0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *), 0x14)(temp_r0, M2C_FIELD(arg0, void **, 0xB8));
}
