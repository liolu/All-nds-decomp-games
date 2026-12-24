#include "m2c.h"

M2C_UNK func_02076810(M2C_UNK, s32 *, s32 *, M2C_UNK); /* extern */
M2C_UNK func_020768c4(void *, s8, s8, s32);         /* extern */
M2C_UNK func_02078510(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208ef78(void *, M2C_UNK);             /* extern */
extern s8 data_020f2b7c;

void func_02092494(void *arg0) {
    s32 sp4;
    s32 sp0;

    func_02076810(0, &sp4, &sp0, 2);
    func_020768c4(arg0, (s8) sp4, (s8) sp0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x644));
    func_02078510(arg0, 1, 0, 0);
    func_0208ef78(arg0 + 0xC, -1);
    data_020f2b7c = 0;
}
