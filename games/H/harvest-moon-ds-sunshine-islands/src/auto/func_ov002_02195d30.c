#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_02080638();             /* extern */
M2C_UNK func_02080ae8();                    /* extern */
s32 func_ov002_02195e58();          /* extern */
M2C_UNK func_ov002_021968c4();           /* extern */
s32 func_ov002_0219696c();                          /* extern */
s32 func_ov002_021969b0();                          /* extern */
s32 func_ov002_021a7ab8();                    /* extern */

void func_ov002_02195d30(void *arg0) {
    s32 temp_r4;

    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), 1);
    func_02080638(arg0 + 0x1C, 1);
    temp_r4                      = func_ov002_021969b0();
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov002_02195e58(func_ov002_0219696c(), M2C_FIELD(arg0, s8 *, 0x20), 2);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x1C), func_ov002_021a7ab8(arg0));
    func_ov002_021968c4(temp_r4, arg0);
    func_02035e8c(0x65, 2);
}
