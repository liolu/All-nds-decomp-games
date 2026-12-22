#include "m2c.h"

s32 func_0204f800();                             /* extern */

void func_0205750c(void *arg0) {
    if (M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x174) == NULL) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32, s32, s32, s32), 0x174)(
        M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x16C), M2C_FIELD(arg0, s32 *, 0x170), M2C_FIELD(arg0, s32 *, 0x168),
        func_0204f800(M2C_FIELD(arg0, s32 *, 0x164)), M2C_FIELD(arg0, s32 *, 0x48));
}
