/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 *func_02016020();                          /* extern */
s32 func_020165ac();                                /* extern */
s32 func_02016710();                   /* extern */

s32 func_020166e8(s32 *arg0) {
    if (func_020165ac() != 0) {
        return 0;
    }
    return func_02016710(*arg0, (u32) (*func_02016020(arg0) << 0x1A) >> 0x1C, 0);
}
