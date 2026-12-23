/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();       /* extern */
M2C_UNK func_0201b52c();                            /* extern */
s32 func_0201c680();                         /* extern */
s32 func_0202b664();                         /* extern */
M2C_UNK func_0206c6e4();                     /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0208442c();                     /* extern */
M2C_UNK func_0208aed8();   /* extern */
M2C_UNK func_0208b440();                            /* extern */
M2C_UNK func_020b1424();                            /* extern */
M2C_UNK func_020ccdd8();                            /* extern */
M2C_UNK func_020cec00();            /* extern */
M2C_UNK func_020ceeb4();                     /* extern */
M2C_UNK func_020ceedc();                     /* extern */
M2C_UNK func_ov003_02147650();                      /* extern */
M2C_UNK func_ov003_02158968();                /* extern */
M2C_UNK func_ov003_02158d00();                /* extern */
M2C_UNK func_ov003_02158d1c();                /* extern */
M2C_UNK func_ov003_02158fc8();                /* extern */
M2C_UNK func_ov003_0215902c();                /* extern */

void func_ov003_0215bf30(void *arg0) {
    s32 temp_r0;

    func_0201b52c();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_0206c6e4(1);
    func_0208442c(7);
    func_ov003_02158968(arg0);
    func_ov003_02147650();
    func_0206d6a0();
    func_020b1424();
    func_ov003_02158d00(arg0);
    func_ov003_02158d1c(arg0);
    func_ov003_0215902c(arg0);
    func_0208b440();
    func_0208aed8(0, 0, 0);
    func_ov003_02158fc8(arg0);
    func_020ccdd8();
    func_020cec00(0, 0);
    func_020ceeb4(0);
    func_020ceedc(0);
    temp_r0                      = func_0202b664(0x10C0);
    M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
    func_020060d8(temp_r0, 0, 0x10C0);
    M2C_FIELD(arg0, s32 *, 0x78) = func_0201c680(0);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x80)  = 0;
    M2C_FIELD(arg0, s8 *, 0x81)  = 0;
}
