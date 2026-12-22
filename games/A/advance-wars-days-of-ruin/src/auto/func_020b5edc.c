#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
s32 func_0207ca38();     /* extern */

void func_020b5edc(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x48) = (s16) (M2C_FIELD(arg0, s16 *, 0x48) + 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), s32 *, 0x38) =
        func_0207ca38(0, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58), M2C_FIELD(arg0, s16 *, 0x48),
                      (s32) M2C_FIELD(arg0, s16 *, 0x4A));
    if ((s32) M2C_FIELD(arg0, s16 *, 0x48) < (s32) M2C_FIELD(arg0, s16 *, 0x4A)) {
        return;
    }
    func_01ffa6fc(arg0);
}
