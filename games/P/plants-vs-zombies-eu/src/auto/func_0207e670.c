/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e8a4();                             /* extern */
void *func_0206eef8();                      /* extern */
M2C_UNK func_0207e5d8();             /* extern */
M2C_UNK func_0208777c();             /* extern */
s32 func_ov000_021ea230();               /* extern */

void func_0207e670(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x28) == 0x4A) &&
        ((s32) M2C_FIELD(func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108)), s32 *, 0x60) > 0)) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0x4B;
        func_0208777c(arg0, 0);
    }
    if (func_0206e8a4(M2C_FIELD(arg0, s32 *, 0)) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0x49) {
        return;
    }
    if (func_ov000_021ea230(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x198), arg0) == 0) {
        return;
    }
    func_0207e5d8(arg0, 0);
}
