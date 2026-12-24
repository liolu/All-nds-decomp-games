#include "m2c.h"

M2C_UNK func_0208c200();                            /* extern */
M2C_UNK func_0208c278(void *);                      /* extern */
M2C_UNK func_0208c380(void *);                      /* extern */
M2C_UNK func_0208c3d4(void *);                      /* extern */

void func_0208c1a8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != -1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_0208c200(arg0);
    func_0208c380(arg0);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) & 0x1C000000) >> 0x1A) == 7) {
        return;
    }
    func_0208c278(arg0);
    func_0208c3d4(arg0);
}
