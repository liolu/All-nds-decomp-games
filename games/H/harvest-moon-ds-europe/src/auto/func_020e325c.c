#include "m2c.h"

M2C_UNK func_020ea0b0();                      /* extern */
M2C_UNK func_020ea1d4();                  /* extern */
M2C_UNK func_020ea2b0();            /* extern */
M2C_UNK func_020ea3ec();                  /* extern */
M2C_UNK func_020ea5a0();    /* extern */
M2C_UNK func_020ea694();             /* extern */
M2C_UNK func_020ea69c();                  /* extern */
M2C_UNK func_020ea6d8();             /* extern */
M2C_UNK func_020ea6fc();             /* extern */
M2C_UNK func_020f7c9c();       /* extern */
extern u16 data_0215559c;
extern void *data_021c0e20;

void func_020e325c(void *arg0) {
    s32 sp4;
    s32 sp0;
    s8 temp_r0;
    s8 temp_r4;

    temp_r4 = M2C_FIELD(data_021c0e20, s8 *, 0xFE0);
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
    func_020ea3ec(arg0, *M2C_FIELD(arg0, s8 **, 0x78));
    func_020ea694(arg0, 3);
    func_020ea6d8(arg0, 1);
    func_020ea0b0(arg0);
    func_020ea69c(arg0, (u8) data_0215559c);
    func_020ea5a0(arg0, 0, 0);
    temp_r0 = *M2C_FIELD(arg0, s8 **, 0x78);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_020f7c9c(&sp4, &sp0, 1);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 1:
            func_020f7c9c(&sp4, &sp0, 1);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 2:
            func_020f7c9c(&sp4, &sp0, 1);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 3:
            func_020f7c9c(&sp4, &sp0, 1);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 4:
            func_020f7c9c(&sp4, &sp0, 0);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 5:
            func_020f7c9c(&sp4, &sp0, 0);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 6:
            func_020f7c9c(&sp4, &sp0, 0);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 7:
            func_020f7c9c(&sp4, &sp0, 0);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 8:
            func_020f7c9c(&sp4, &sp0, 0);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 9:
            func_020f7c9c(&sp4, &sp0, 0);
            func_020ea2b0(arg0, sp4, sp0);
            func_020ea1d4(arg0, temp_r4);
            func_020ea6fc(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
    }
}
