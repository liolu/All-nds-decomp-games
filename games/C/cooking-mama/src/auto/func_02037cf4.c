/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202d308();
M2C_UNK func_0202dcb0();                /* extern */
extern s32 data_0210c8ec;
extern void *data_0210c8f0;

s32 func_02037cf4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(data_0210c8f0, s16 *, 0x24) & 0x10;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    func_0202dcb0(4, data_0210c8ec);
    temp_r0       = func_0202d308(4, 0x1E, 0x7A, 0, M2C_FIELD(data_0210c8f0, s32 *, 0x20), arg0, 0, 0xE, 0);
    data_0210c8ec = temp_r0;
    return temp_r0;
}
