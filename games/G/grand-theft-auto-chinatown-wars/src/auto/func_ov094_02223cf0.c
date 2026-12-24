/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020acdbc();                    /* extern */
M2C_UNK func_020aced0();                            /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov094_0222393c();               /* extern */
M2C_UNK func_ov094_02223e8c();     /* extern */
M2C_UNK func_ov094_02223f30();     /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov094_02225e24;
extern M2C_UNK data_ov094_02225e3c;

void func_ov094_02223cf0(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x3A0) == 0) {
        func_020bceb8(sp18, &data_021ebfe9, 0x13, 0);
        func_020abc28(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), sp18);
        func_02016c68(sp18);
    } else {
        func_020bceb8(sp10, &data_021ebfe9, 0xE, 0);
        func_020abc28(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), sp10);
        func_02016c68(sp10);
        func_020ad0b8(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), 1, 5);
    }
    func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1);
    func_020aced0();
    func_020acb28(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), 1);
    func_020acdbc(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), 0);
    func_020a723c(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), 1);
    if (M2C_FIELD(arg0, s32 *, 0x3A0) == 0) {
        func_020a3818(sp2C, &data_ov094_02225e24);
        func_020abd84(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), sp2C, 1);
        func_020abc14(sp8, func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1));
        func_ov094_02223e8c(arg0 + 0x858, sp8);
        func_02016c68(sp8);
        return;
    }
    func_020a3818(sp20, &data_ov094_02225e3c);
    func_020abd84(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), sp20, 1);
    func_020abc14(sp0, func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1));
    func_ov094_02223f30(arg0 + 0x8BC, sp0);
    func_02016c68(sp0);
    func_020a719c(func_ov094_0222393c(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x3A0) + 1), 1);
}
