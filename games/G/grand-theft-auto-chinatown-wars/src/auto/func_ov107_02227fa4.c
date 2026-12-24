/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov107_02228030();     /* extern */
M2C_UNK func_ov107_02228064(); /* extern */
M2C_UNK func_ov107_02228160(); /* extern */
M2C_UNK func_ov107_022281b8();     /* extern */
M2C_UNK func_ov107_02229d7c();                      /* extern */
extern M2C_UNK data_ov107_0222c050;

void func_ov107_02227fa4(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];

    if (M2C_FIELD(arg0, u8 *, 0x5AD) == 0) {
        func_ov107_02229d7c(arg0);
        func_ov107_02228030(sp18, arg0 + 0x16C);
        func_ov107_02228064(arg0 + 0x1BC, sp18, 0xB, 2, 3, 0, 0xB4, 0);
        func_020b01b8(sp18);
        func_020a3818(sp20, &data_ov107_0222c050);
        func_02001970(sp14, 0x5A000);
        func_ov107_02228160(arg0 + 0x1BC, sp20, sp14);
        func_02001970(sp10, 0x5A000);
        func_ov107_022281b8(arg0 + 0x1BC, sp10);
        M2C_FIELD(arg0, u8 *, 0x5AD) = 1U;
    }
}
