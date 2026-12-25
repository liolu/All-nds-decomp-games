/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02005730(...);
s32 func_02006a40(...);
s32 func_02006a54(...);
s32 func_02007fa8(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02005730() == 0) {
        return (s32) (1);
    }
    temp_r0                      = (s32) (func_02006a40());
    *(volatile s32 *) 0x04FFF200 = 0x10;
    temp_r4                      = (s32) (*(volatile s32 *) 0x04FFF200);
    func_02006a54(temp_r0);
    if (temp_r4 != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
