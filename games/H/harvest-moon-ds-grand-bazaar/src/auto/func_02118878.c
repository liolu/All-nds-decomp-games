#include "m2c.h"

M2C_UNK func_02115e94();        /* extern */
s32 func_021184e4();     /* extern */
s32 func_021185d8();                          /* extern */

s32 func_02118878(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp0;

    if (func_021184e4(arg0, 5, arg2 + 7 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44), &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_02115e94(arg0 + 0x50, arg1, arg2);
    if (func_021185d8(arg0) != 0) {
        return 1;
    }
    return 0;
}
