/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02080638();             /* extern */
M2C_UNK func_02080ae8();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021c6614();                          /* extern */
M2C_UNK func_ov002_021c6660();                      /* extern */
s32 func_ov002_021c7018();          /* extern */
s32 func_ov002_021c7084();          /* extern */
s32 func_ov002_021c70cc();              /* extern */

void func_ov002_021c6f24(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_02080638(arg0 + 0x1C, 3);
    func_ov002_021c6660();
    temp_r0                      = func_ov002_021c6614();
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov002_021c7018(temp_r0, M2C_FIELD(arg0, u8 *, 0x28), 0xA);
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov002_021c7084(temp_r0, M2C_FIELD(arg0, u8 *, 0x28), 0xA);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_021c70cc(temp_r0, 0xA);
    temp_r4                      = func_ov002_021a7ab8(arg0);
    var_r5                       = 0;
    do {
        func_02080ae8(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x1C), temp_r4);
        var_r5 += 1;
    } while (var_r5 < 3);
}
