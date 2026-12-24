/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200ab80();                            /* extern */
M2C_UNK func_0200bba0();                            /* extern */
extern void *data_020d92f0;

void func_02095eec(void) {
    if (M2C_FIELD(data_020d92f0, s32 *, 8) != 0) {
        func_0200bba0();
        M2C_FIELD(data_020d92f0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(data_020d92f0, s32 *, 0xC) == 0) {
        return;
    }
    func_0200ab80();
    M2C_FIELD(data_020d92f0, s32 *, 0xC) = 0;
}
