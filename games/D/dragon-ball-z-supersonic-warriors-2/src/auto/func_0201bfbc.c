/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02005eb4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern void *data_020d5ffc;

void func_0201bfbc(s32 arg0) {
    if (M2C_FIELD(data_020d5ffc, u8 *, 0xCBB) == 0) {
        if (arg0 == 0) {
            return;
        }
        func_02005eb4(4, 5, 0, 0, 0x88, 0x100, 0xC0);
        M2C_FIELD(data_020d5ffc, u8 *, 0xCBB) = 1U;
        return;
    }
    if (arg0 != 0) {
        return;
    }
    func_02005eb4(4, 6, 0, 0, 0x88, 0x100, 0xC0);
    M2C_FIELD(data_020d5ffc, u8 *, 0xCBB) = 0U;
}
