/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005598();       /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_0213506c();   /* extern */
extern M2C_UNK data_0215f448;
extern M2C_UNK data_027e0118;

void func_02059d60(void *arg0) {
    s32 sp6C[8];
    s32 sp2C[16];
    s32 sp24[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    }
    func_0213506c(sp6C, &data_0215f448, M2C_FIELD(arg0, s32 *, 0x220));
    (*(s32 **) sp24)          = sp2C;
    M2C_FIELD(sp24, s32 *, 4) = 0x20;
    func_02005598(sp6C, sp24);
    M2C_FIELD(arg0, s32 *, 0x20C) = func_020078ac(&data_027e0118, sp2C, 0, 0, 0, 3, 0x10, 0x80, 2, 0, 0xFFFF, 0, 0);
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x20C), 2);
}
