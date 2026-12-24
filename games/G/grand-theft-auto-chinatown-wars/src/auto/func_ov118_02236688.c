/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005598();       /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_0206015c();            /* extern */
s32 func_020b6ab4();                             /* extern */
s32 func_020b6ab8();                             /* extern */
M2C_UNK func_0213506c(); /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov118_0223cc88;

void func_ov118_02236688(void *arg0, s32 arg1) {
    s32 sp54[5];
    s32 sp2C[10];
    s32 sp24[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r6;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r6 = func_020b6ab8(M2C_FIELD(arg0, s32 *, 8));
    func_0213506c(sp54, &data_ov118_0223cc88, arg1 + temp_r6, func_020b6ab4(M2C_FIELD(arg0, s32 *, 8)));
    (*(s32 **) sp24)          = sp2C;
    M2C_FIELD(sp24, s32 *, 4) = 0x14;
    func_02005598(sp54, sp24);
    temp_r0                   = func_020078ac(&data_027e0118, sp2C, 2, 0xC, 0x1A4, 3, 0x10, 0x80, 0, 0, 0xFFFF, 0, 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_0200c48c(temp_r0, 1);
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 4), 1);
    func_0206015c(arg0 + 0xC, arg1 + temp_r6, 0);
}
