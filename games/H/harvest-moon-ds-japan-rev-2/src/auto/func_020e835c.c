#include "m2c.h"

M2C_UNK func_020f2448();                      /* extern */
M2C_UNK func_020f22ec();                  /* extern */
M2C_UNK func_020f21e0();            /* extern */
M2C_UNK func_020f208c();                  /* extern */
M2C_UNK func_020f1dfc();    /* extern */
M2C_UNK func_020f1d88();             /* extern */
M2C_UNK func_020f1d68();                  /* extern */
M2C_UNK func_020f1d34();             /* extern */
M2C_UNK func_020f1d18();             /* extern */
M2C_UNK func_020fed94();       /* extern */
extern u16 data_0215faa4;
extern void *data_021c230c;

void func_020e835c(void *arg0) {
    s32 sp4;
    s32 sp0;
    s8 temp_r0;
    s8 temp_r4;

    temp_r4 = M2C_FIELD(data_021c230c, s8 *, 0xFE0);
    if ((s32) temp_r4 < 0x3A) {
        return;
    }
    if ((s32) temp_r4 > 0x3F) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s8 *, 0x80)  = 0;
    M2C_FIELD(arg0, s8 *, 0x81)  = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    func_020f208c(arg0, *M2C_FIELD(arg0, s8 **, 0x78));
    func_020f1d88(arg0, 3);
    func_020f1d34(arg0, 1);
    func_020f2448(arg0);
    func_020f1d68(arg0, (u8) data_0215faa4);
    func_020f1dfc(arg0, 0, 0);
    temp_r0 = *M2C_FIELD(arg0, s8 **, 0x78);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020fed94(&sp4, &sp0, 1);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 1:
            func_020fed94(&sp4, &sp0, 1);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 2:
            func_020fed94(&sp4, &sp0, 1);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 3:
            func_020fed94(&sp4, &sp0, 1);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 4:
            func_020fed94(&sp4, &sp0, 0);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 5:
            func_020fed94(&sp4, &sp0, 0);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 6:
            func_020fed94(&sp4, &sp0, 0);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 7:
            func_020fed94(&sp4, &sp0, 0);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 8:
            func_020fed94(&sp4, &sp0, 0);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 9:
            func_020fed94(&sp4, &sp0, 0);
            func_020f21e0(arg0, sp4, sp0);
            func_020f22ec(arg0, temp_r4);
            func_020f1d18(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
    }
}
