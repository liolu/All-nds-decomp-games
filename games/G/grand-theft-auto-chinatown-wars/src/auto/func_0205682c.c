/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003d64();        /* extern */
s32 func_02003d78();                       /* extern */
M2C_UNK func_0205675c();           /* extern */
M2C_UNK func_0205df98(); /* extern */
extern M2C_UNK data_0217212c;
extern M2C_UNK data_0217216c;
extern M2C_UNK data_021721ac;

void func_0205682c(void *arg0) {
    s32 sp18[7];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];

    if ((M2C_FIELD(arg0, u8 *, 0xD5) == 0) && (M2C_FIELD(arg0, u8 *, 0xE0) != 0)) {
        M2C_FIELD(sp8, s16 *, 0xC) = (s16) M2C_FIELD(&data_0217216c, s16 *, 0x3E);
        M2C_FIELD(sp8, s16 *, 0xE) = (s16) M2C_FIELD(&data_021721ac, s16 *, 0);
        M2C_FIELD(sp8, s16 *, 8)   = (s16) M2C_FIELD(&data_021721ac, s16 *, 2);
        M2C_FIELD(sp8, s16 *, 0xA) = (s16) M2C_FIELD(&data_021721ac, s16 *, 4);
        func_02003d64(sp8, &data_0217212c);
        func_0205df98(sp18, arg0, sp14, sp10, sp8, func_02003d78(&data_0217212c));
        func_0205675c(arg0, sp18);
    }
}
