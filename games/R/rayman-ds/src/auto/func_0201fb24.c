/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02004018();                                /* extern */
M2C_UNK func_0200425c();                    /* extern */
s32 *func_0207b1d8();          /* extern */
M2C_UNK func_0207bc2c();                       /* extern */

void func_0201fb24(void *arg0, s32 *arg1) {
    s32 *temp_r0;

    temp_r0 = func_0207b1d8(0x64, M2C_FIELD(arg0, u16 *, 2), 4);
    func_0200425c(0x45800000, *temp_r0);
    *arg1 = func_02004018();
    func_0207bc2c(temp_r0);
}
