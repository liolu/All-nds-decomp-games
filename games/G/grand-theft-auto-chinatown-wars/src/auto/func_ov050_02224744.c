/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ef8();    /* extern */
M2C_UNK func_020a2070();              /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a4e30();                  /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_ov050_022247cc();                /* extern */
extern M2C_UNK data_ov050_0222a1e4;

void func_ov050_02224744(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp14, (M2C_UNK *) ((s8 *) &data_ov050_0222a1e4 + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
    if (func_020a4e30(&sp14[2], 0) != 0) {
        func_02002010(&sp14[2], 0x28);
    }
    func_020a6b2c(sp0, arg0 + 0x34);
    func_020a1ef8(func_020a1988(0), 5, sp0, 0);
    func_020a6bcc(sp0);
    func_02001ff8(sp8, sp14);
    func_020a2070(func_020a1988(0), sp8);
    if (func_02016cd0(arg0 + 0x3C) != 0) {
        func_02016c80(arg0 + 0x3C);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
    func_ov050_022247cc(arg0);
}
