/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_0206e9e8();                            /* extern */
M2C_UNK func_ov003_0213892c();                /* extern */
M2C_UNK func_ov003_021393a4();                /* extern */
M2C_UNK func_ov003_0213966c();                      /* extern */

void func_ov003_021387a0(void *arg0) {
    func_0206e9e8();
    func_ov003_021393a4(arg0);
    func_ov003_0213966c();
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0xC));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x10));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 8));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x14));
    func_ov003_0213892c(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
