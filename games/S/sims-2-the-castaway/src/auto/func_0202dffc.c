#include "m2c.h"

M2C_UNK func_020aa00c(s32);                         /* extern */
extern s32 data_020b92b0;

void func_0202dffc(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 4) & 2)) {
        return;
    }
    data_020b92b0 = 0;
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) & ~2);
}
