#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_02080638();             /* extern */
M2C_UNK func_02080ae8();                    /* extern */
s32 func_ov002_02195e58();          /* extern */
s32 func_ov002_0219696c();                          /* extern */
M2C_UNK func_ov002_021969b0();                      /* extern */
s32 func_ov002_021a7ab8();                    /* extern */

void func_ov002_02195d9c(void *arg0) {
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_02080638(arg0 + 0x1C, 1);
    func_ov002_021969b0();
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov002_02195e58(func_ov002_0219696c(), M2C_FIELD(arg0, s8 *, 0x20), 4);
    func_02080ae8(M2C_FIELD(arg0, s32 *, 0x1C), func_ov002_021a7ab8(arg0));
}
