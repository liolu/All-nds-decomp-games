/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020c94a8();                    /* extern */
extern s32 data_02102028;

void func_020556e0(s32 arg0, u8 *arg1) {
    data_02102028 = func_020c94a8(*arg1 << 0xC, 0x64000);
}
