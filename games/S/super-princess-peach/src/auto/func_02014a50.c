/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02094b30(s32);                         /* extern */
M2C_UNK func_02094bbc(s32);                         /* extern */
M2C_UNK func_02094c48(s32);                         /* extern */
M2C_UNK func_02094cc4(s32);                         /* extern */

void func_02014a50(void *arg0) {
    func_02094cc4(M2C_FIELD(arg0, s32 *, 0));
    func_02094c48(M2C_FIELD(arg0, s32 *, 4));
    func_02094bbc(M2C_FIELD(arg0, s32 *, 8));
    func_02094b30(M2C_FIELD(arg0, s32 *, 0xC));
}
