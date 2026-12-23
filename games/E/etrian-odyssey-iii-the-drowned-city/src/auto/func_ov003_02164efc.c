/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_ov003_0213966c();                      /* extern */
M2C_UNK func_ov003_02163a7c();                      /* extern */
M2C_UNK func_ov003_02164a78();                      /* extern */
M2C_UNK func_ov003_02164df8();                /* extern */
extern s32 data_ov003_02166bd4;

void func_ov003_02164efc(void *arg0) {
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_ov003_02164df8(arg0);
    func_0201db4c(M2C_FIELD(arg0, s32 *, 4));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 8));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0xC));
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x10));
    func_ov003_02164a78();
    func_ov003_0213966c();
    func_ov003_02163a7c();
    data_ov003_02166bd4 = 0;
}
