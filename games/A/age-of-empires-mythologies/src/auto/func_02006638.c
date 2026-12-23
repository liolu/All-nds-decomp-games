/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_02005fb0();                         /* extern */
s32 func_02006528();                                /* extern */
M2C_UNK func_02006678();                    /* extern */
M2C_UNK func_02006ae0();                    /* extern */

void func_02006638(void *arg0) {
    if (func_02006528() != 0) {
        func_02006ae0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
        return;
    }
    func_02006678(M2C_FIELD(arg0, s32 *, 0), (u32) (*func_02005fb0(arg0) << 0x13) >> 0x1B);
}
