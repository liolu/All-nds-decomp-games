/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ef8();    /* extern */
M2C_UNK func_020a201c(); /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a4e30();                  /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_ov050_022247cc();                /* extern */
extern M2C_UNK data_ov050_0222a25c;
extern M2C_UNK data_ov050_0222a2b0;

void func_ov050_02224688(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp0[5];

    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov050_0222a2b0 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
    func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov050_0222a25c + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
    if (func_020a4e30(&sp2C[2], 0) != 0) {
        func_02002010(&sp2C[2], 0x1E);
    }
    if (func_020a4e30(&sp20[2], 0) != 0) {
        func_02002010(&sp20[2], 0x1E);
    }
    func_020a6b2c(sp0, arg0 + 0x34);
    func_020a1ef8(func_020a1988(0), 6, sp0, 0);
    func_020a6bcc(sp0);
    func_02001ff8(&sp0[2], sp20);
    func_02001ff8(sp14, sp2C);
    func_020a201c(func_020a1988(0), sp14, &sp0[2], 0);
    if (func_02016cd0(arg0 + 0x3C) != 0) {
        func_02016c80(arg0 + 0x3C);
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
    func_ov050_022247cc(arg0);
}
