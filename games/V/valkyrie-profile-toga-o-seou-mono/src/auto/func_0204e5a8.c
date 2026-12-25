/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02005e88();
s32 func_02005cc0();
s32 func_02020818();
void func_02020c8c();
extern s32 data_020b8a8c;

s32 func_0204e5a8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4                      = func_02005e88(0, arg1, 4);
    data_020b8a8c                = func_02005cc0(0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_02020818(temp_r4, arg1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 0;
    }
    func_02020c8c(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 4);
    return 1;
}
