/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02054b24();                             /* extern */
M2C_UNK func_0206e6e0();                /* extern */
void *func_0206eef8();                      /* extern */
M2C_UNK func_0208777c();             /* extern */

void func_0207e6f4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0x1E) {
        return;
    }
    if ((s32) M2C_FIELD(func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108)), s32 *, 0x60) <= 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0x1F;
    if ((func_02054b24(M2C_FIELD(arg0, s32 *, 4)) <= 0xA) && (M2C_FIELD(arg0, u8 *, 0xAA) != 0)) {
        func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x42);
    }
    func_0208777c(arg0, 0x14);
}
