/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207e944();              /* extern */
M2C_UNK func_0207e9cc();             /* extern */
M2C_UNK func_0207eaac();              /* extern */

void func_02046c1c(void *arg0) {
    s32 sp0;

    func_0207e9cc(arg0, 1);
    func_0207e944(arg0 + 1, 1);
    sp0 = (s32) (M2C_FIELD(arg0, u16 *, 2) & 0x100) >> 8;
    func_0207e944(&sp0, 1);
    sp0 = (s32) (u8) M2C_FIELD(arg0, u16 *, 2);
    func_0207eaac(&sp0, 1);
}
