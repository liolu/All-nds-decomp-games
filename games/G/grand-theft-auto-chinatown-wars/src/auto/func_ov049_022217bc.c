/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abf90();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov049_022221c4;

void func_ov049_022217bc(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020abf90(arg0 + 0x44, 1);
        func_020a3818(sp8, (M2C_UNK *) ((s8 *) &data_ov049_022221c4 + (0xC * arg1)));
        func_020abd84(arg0 + 0x44, sp8, 1);
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a7514(arg0 + 0x44, sp0);
        func_020a6bcc(sp0);
    }
}
