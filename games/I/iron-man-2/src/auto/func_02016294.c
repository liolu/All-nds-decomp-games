/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02014ecc();                         /* extern */
M2C_UNK func_02016780();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */

void *func_02016294(void *arg0) {
    func_02014ecc(arg0 + 0x10);
    func_0203ffcc(arg0 + 0x18);
    func_02016780(arg0 + 8);
    func_02009958(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
