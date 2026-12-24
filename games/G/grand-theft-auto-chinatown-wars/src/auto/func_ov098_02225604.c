/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_ov098_0222566c();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d4a0;
extern M2C_UNK data_ov098_0222f120;

void func_ov098_02225604(void *arg0) {
    s32 sp0[3];

    func_ov098_0222566c(&data_ov098_0222f120);
    func_020a72ac(arg0 + 0x3C, 0);
    if (M2C_FIELD(arg0, u8 *, 0x39) != 0) {
        func_020a3818(sp0, &data_ov098_0222d4a0);
        func_020abd84(&data_021ec67c, sp0, 1);
        func_020abdb8(&data_021ec67c, 0xA0);
        if ((M2C_FIELD(arg0, u8 *, 0x38) == 0) && (func_02016cd0(arg0 + 0x44) != 0)) {
            func_02016c80(arg0 + 0x44);
        }
    }
}
