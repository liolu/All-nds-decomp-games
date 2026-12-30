#include "m2c.h"

M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_0208c958();                       /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
M2C_UNK func_ov024_021ff594(); /* extern */
M2C_UNK func_ov024_021ffc00();                /* extern */
M2C_UNK func_ov024_022001a8();                /* extern */
M2C_UNK func_ov024_02200d2c();                /* extern */
M2C_UNK func_ov024_02201aec();                /* extern */
M2C_UNK func_ov024_02203080();                      /* extern */
M2C_UNK func_ov024_022030b0();                      /* extern */
M2C_UNK func_ov024_02203528();                /* extern */
M2C_UNK func_ov024_02203b90();                /* extern */

void func_ov024_021fdf10(void *arg0) {
    s32 sp24[16];
    s32 sp4[8];
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r1) {
        case 1:
            func_ov024_022030b0(arg0);
            func_0208a314(arg0 + 0x2E8);
            func_020bd5b8(sp24);
            (*(s32 *) sp4)            = M2C_FIELD(arg0, s32 *, 0x458);
            M2C_FIELD(sp4, s32 *, 4)  = M2C_FIELD(arg0, s32 *, 0x45C);
            M2C_FIELD(sp4, s32 *, 8)  = M2C_FIELD(arg0, s32 *, 0x460);
            M2C_FIELD(sp4, s32 *, 12) = M2C_FIELD(arg0, s32 *, 0x464);
            M2C_FIELD(sp4, s32 *, 16) = M2C_FIELD(arg0, s32 *, 0x468);
            M2C_FIELD(sp4, s16 *, 20) = M2C_FIELD(arg0, s16 *, 0x46C);
            M2C_FIELD(sp4, s16 *, 22) = M2C_FIELD(arg0, s16 *, 0x46E);
            M2C_FIELD(sp4, s32 *, 24) = M2C_FIELD(arg0, s32 *, 0x470);
            M2C_FIELD(sp4, s32 *, 28) = M2C_FIELD(arg0, s32 *, 0x474);
            func_ov024_021ff594(arg0, 6, 0, sp4, sp24);
            func_0208c958(sp4);
            func_ov024_02203b90(arg0);
            return;
        case 2:
            func_ov024_02203080();
            func_0208a314(arg0 + 0x2E8);
            func_ov024_022001a8(arg0);
            func_ov024_02200d2c(arg0);
            func_ov024_021ffc00(arg0);
            func_ov024_02203528(arg0);
            return;
        case 3:
            func_ov024_02203080();
            func_0208a314(arg0 + 0x2E8);
            func_ov024_022001a8(arg0);
            func_ov024_02201aec(arg0);
            func_ov024_02203528(arg0);
            return;
        case 5:
            func_ov024_022030b0();
        /* fallthrough */
            return;
    }
}
