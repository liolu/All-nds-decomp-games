#include "m2c.h"

M2C_UNK func_020997f8();                            /* extern */
M2C_UNK func_020aa00c(s32);                         /* extern */
extern s32 data_020b935c;

void func_02033574(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 4) & 2)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x240) != 0) {
        func_020997f8();
        M2C_FIELD(arg0, s32 *, 0x240) = 0;
    }
    data_020b935c = 0;
    func_020aa00c(M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) & ~2);
}
