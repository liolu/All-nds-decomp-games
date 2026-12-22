/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b1c();                 /* extern */
M2C_UNK func_0203c35c();                 /* extern */
s32 func_02077be0();                             /* extern */

void func_0203bac4(void *arg0) {
    func_0203c35c(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0xC));
    if (func_02077be0(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xD8)) == 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x10));
}
