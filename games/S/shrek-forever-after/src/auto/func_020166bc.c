/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 *func_02016020();                         /* extern */
s32 func_020165ac();                                /* extern */
M2C_UNK func_02016724();                    /* extern */
M2C_UNK func_02016bc8();                    /* extern */

void func_020166bc(void *arg0) {
    if (func_020165ac() != 0) {
        func_02016bc8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
        return;
    }
    func_02016724(M2C_FIELD(arg0, s32 *, 0), (u32) (*func_02016020(arg0) << 0x13) >> 0x1B);
}
