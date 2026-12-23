/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffd6cc();                      /* extern */
s32 func_01fff260();                                /* extern */
M2C_UNK func_0208998c(); /* extern */

void func_0207eef4(void *arg0) {
    s32 sp10;

    func_0208998c(sp10, func_01ffd6cc((s32) M2C_FIELD(arg0, s32 *, 0x54) >> 1, &sp10), 0x1555, 0x1000U >> 1, 0x258000, 0x1000,
                  0, arg0 + 0x58);
    if (func_01fff260() != 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x58));
    }
    M2C_FIELD(arg0, void **, 0x40) = (void *) (arg0 + 0x58);
}
