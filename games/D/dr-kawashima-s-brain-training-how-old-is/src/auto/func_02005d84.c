/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
void func_02005608();
void func_02005598();
s32 func_02005d84(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = func_02006e9c();
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
    loop_2:
        if (!(arg2 & 1)) {
            func_02006eb0(temp_r4);
            return 0;
        }
        func_02005608(arg0 + 2);
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    if (arg1 != 0) {
        *arg1 = *(s32 *) (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0xC) * 4));
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1) % (s32) M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
    func_02005598(arg0);
    func_02006eb0(temp_r4);
    return 1;
}
