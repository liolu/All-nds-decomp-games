#include "m2c.h"

M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_0208b0f0();                       /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_ov024_021fe990(); /* extern */
M2C_UNK func_ov024_021feffc();                /* extern */
M2C_UNK func_ov024_021ff5a4();                /* extern */
M2C_UNK func_ov024_02200128();                /* extern */
M2C_UNK func_ov024_02200ee8();                /* extern */
M2C_UNK func_ov024_02202454();                      /* extern */
M2C_UNK func_ov024_02202484();                      /* extern */
M2C_UNK func_ov024_022028fc();                /* extern */
M2C_UNK func_ov024_02202f64();                /* extern */

void func_ov024_021fd3c0(void *arg0) {
    s32 sp24[16];
    s32 sp4[8];
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x2AC);
    switch (temp_r1) {
        case 1:
            func_ov024_02202484(arg0);
            func_020895f4(arg0 + 0x2E8);
            func_020bc890(sp24);
            (*(s32 *) sp4)            = M2C_FIELD(arg0, s32 *, 0x458);
            M2C_FIELD(sp4, s32 *, 4)  = M2C_FIELD(arg0, s32 *, 0x45C);
            M2C_FIELD(sp4, s32 *, 8)  = M2C_FIELD(arg0, s32 *, 0x460);
            M2C_FIELD(sp4, s32 *, 12) = M2C_FIELD(arg0, s32 *, 0x464);
            M2C_FIELD(sp4, s32 *, 16) = M2C_FIELD(arg0, s32 *, 0x468);
            M2C_FIELD(sp4, s16 *, 20) = M2C_FIELD(arg0, s16 *, 0x46C);
            M2C_FIELD(sp4, s16 *, 22) = M2C_FIELD(arg0, s16 *, 0x46E);
            M2C_FIELD(sp4, s32 *, 24) = M2C_FIELD(arg0, s32 *, 0x470);
            M2C_FIELD(sp4, s32 *, 28) = M2C_FIELD(arg0, s32 *, 0x474);
            func_ov024_021fe990(arg0, 6, 0, sp4, sp24);
            func_0208b0f0(sp4);
            func_ov024_02202f64(arg0);
            return;
        case 2:
            func_ov024_02202454();
            func_020895f4(arg0 + 0x2E8);
            func_ov024_021ff5a4(arg0);
            func_ov024_02200128(arg0);
            func_ov024_021feffc(arg0);
            func_ov024_022028fc(arg0);
            return;
        case 3:
            func_ov024_02202454();
            func_020895f4(arg0 + 0x2E8);
            func_ov024_021ff5a4(arg0);
            func_ov024_02200ee8(arg0);
            func_ov024_022028fc(arg0);
            return;
        case 5:
            func_ov024_02202484();
        /* fallthrough */
            return;
    }
}
