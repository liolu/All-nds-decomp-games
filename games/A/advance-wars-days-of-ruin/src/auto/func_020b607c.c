#include "m2c.h"

M2C_UNK func_01ffa574();                      /* extern */
M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_0207ca38();     /* extern */
M2C_UNK func_0208c080();                /* extern */
M2C_UNK func_0208fb0c();               /* extern */
s32 func_020b5134(); /* extern */

void func_020b607c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x48) = (s16) (M2C_FIELD(arg0, s16 *, 0x48) + 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 0x38) =
        func_0207ca38(0, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s16 *, 0x48),
                      (s32) M2C_FIELD(arg0, s16 *, 0x4A));
    if ((s32) M2C_FIELD(arg0, s16 *, 0x48) < (s32) M2C_FIELD(arg0, s16 *, 0x4A)) {
        return;
    }
    func_0208c080(func_020b5134(arg0 + 0x34, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46), 0x10, 0, 0, arg0), 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r0 != 0) {
        func_0208fb0c(temp_r0, M2C_FIELD(arg0, s16 *, 0x44), M2C_FIELD(arg0, s16 *, 0x46));
    }
    func_01ffa574(M2C_FIELD(arg0, void **, 0x60));
    func_01ffa6fc(arg0);
}
