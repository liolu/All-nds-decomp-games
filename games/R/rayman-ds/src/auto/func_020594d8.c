/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();               /* extern */
M2C_UNK func_0205948c();                         /* extern */
M2C_UNK func_020594cc();                         /* extern */
s32 func_020597f8();                                /* extern */

void func_020594d8(void *arg0, void *arg1) {
    func_0205948c(M2C_FIELD(arg0, s32 *, 0x18));
    func_02006c64(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x18), func_020597f8());
    func_020594cc(M2C_FIELD(arg0, s32 *, 0x18));
}
