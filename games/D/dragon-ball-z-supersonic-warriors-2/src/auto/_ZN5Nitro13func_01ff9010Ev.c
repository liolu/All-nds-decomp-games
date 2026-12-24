/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a76bc();                            /* extern */
M2C_UNK func_020a7720(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a77a0();                            /* extern */
M2C_UNK func_020a7aac(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7dec(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *data_020d9328;

void _ZN5Nitro13func_01ff9010Ev(void) {
    func_020a77a0();
    func_020a7720(M2C_FIELD(data_020d9328, s32 *, 0), 0x6000, 0x200);
    func_020a76bc();
    func_020a7aac(M2C_FIELD(data_020d9328, s32 *, 4), 0, M2C_FIELD(data_020d9328, s32 *, 0xC));
    func_020a7dec(M2C_FIELD(data_020d9328, s32 *, 8), 0, 0x800);
}
