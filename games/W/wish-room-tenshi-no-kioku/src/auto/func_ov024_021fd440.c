#include "m2c.h"

M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_0208b1bc();                       /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov024_021fea88(); /* extern */
M2C_UNK func_ov024_021ff0f4();                /* extern */
M2C_UNK func_ov024_021ff69c();                /* extern */
M2C_UNK func_ov024_02200220();                /* extern */
M2C_UNK func_ov024_02200fe0();                /* extern */
M2C_UNK func_ov024_02202574();                      /* extern */
M2C_UNK func_ov024_022025a4();                      /* extern */
M2C_UNK func_ov024_02202a1c();                /* extern */
M2C_UNK func_ov024_02203084();                /* extern */

void func_ov024_021fd440(void *arg0) {
    s32 sp24[16];
    s32 sp4[8];
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r1) {
        case 1:
            func_ov024_022025a4(arg0);
            func_02089a44(arg0 + 0x2E8);
            func_020bcb7c(sp24);
            (*(s32 *) sp4)            = M2C_FIELD(arg0, s32 *, 0x458);
            M2C_FIELD(sp4, s32 *, 4)  = M2C_FIELD(arg0, s32 *, 0x45C);
            M2C_FIELD(sp4, s32 *, 8)  = M2C_FIELD(arg0, s32 *, 0x460);
            M2C_FIELD(sp4, s32 *, 12) = M2C_FIELD(arg0, s32 *, 0x464);
            M2C_FIELD(sp4, s32 *, 16) = M2C_FIELD(arg0, s32 *, 0x468);
            M2C_FIELD(sp4, s16 *, 20) = M2C_FIELD(arg0, s16 *, 0x46C);
            M2C_FIELD(sp4, s16 *, 22) = M2C_FIELD(arg0, s16 *, 0x46E);
            M2C_FIELD(sp4, s32 *, 24) = M2C_FIELD(arg0, s32 *, 0x470);
            M2C_FIELD(sp4, s32 *, 28) = M2C_FIELD(arg0, s32 *, 0x474);
            func_ov024_021fea88(arg0, 6, 0, sp4, sp24);
            func_0208b1bc(sp4);
            func_ov024_02203084(arg0);
            return;
        case 2:
            func_ov024_02202574();
            func_02089a44(arg0 + 0x2E8);
            func_ov024_021ff69c(arg0);
            func_ov024_02200220(arg0);
            func_ov024_021ff0f4(arg0);
            func_ov024_02202a1c(arg0);
            return;
        case 3:
            func_ov024_02202574();
            func_02089a44(arg0 + 0x2E8);
            func_ov024_021ff69c(arg0);
            func_ov024_02200fe0(arg0);
            func_ov024_02202a1c(arg0);
            return;
        case 5:
            func_ov024_022025a4();
        /* fallthrough */
            return;
    }
}
