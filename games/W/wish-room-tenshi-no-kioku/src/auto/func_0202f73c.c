#include "m2c.h"

M2C_UNK func_0200a048();         /* extern */
M2C_UNK func_0200ae90();  /* extern */
M2C_UNK func_02097390();                   /* extern */
s32 func_020973a4();                       /* extern */
extern M2C_UNK data_020fe160;
extern M2C_UNK data_02104738;

void func_0202f73c(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020973a4(&data_02104738);
    if ((M2C_FIELD(&data_02104738, u8 *, 0x10) != 0) && (temp_r0 != -1)) {
        sp4 = 0;
        sp0 = 0;
        func_0200ae90(temp_r0, 1, &sp4, &sp0);
        func_0200a048(&data_020fe160, (s16) sp4, (s16) sp0);
        func_02097390(&data_02104738);
    }
    func_02097390(&data_02104738);
}
