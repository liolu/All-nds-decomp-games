/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02014a50(void *);                      /* extern */
M2C_UNK func_02014a80(void *);                      /* extern */
M2C_UNK func_02094d70(s32);                         /* extern */
M2C_UNK func_02094d90(s32);                         /* extern */
M2C_UNK func_02094e48(s32);                         /* extern */
M2C_UNK func_02094f88(s32);                         /* extern */
M2C_UNK func_0209507c(s32);                         /* extern */

void func_02014a08(void *arg0) {
    func_02094d70(M2C_FIELD(arg0, s32 *, 0));
    func_02094d90(M2C_FIELD(arg0, s32 *, 4));
    func_0209507c(M2C_FIELD(arg0, s32 *, 8));
    func_02094f88(M2C_FIELD(arg0, s32 *, 0xC));
    func_02094e48(M2C_FIELD(arg0, s32 *, 0x10));
    func_02014a80(arg0 + 0x14);
    func_02014a50(arg0 + 0x24);
}
