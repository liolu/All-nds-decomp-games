/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02002964();                     /* extern */
M2C_UNK func_02002bf4();                     /* extern */
M2C_UNK func_02002ef0();                     /* extern */
M2C_UNK func_020030c8();                     /* extern */
M2C_UNK func_0200341c();                            /* extern */
M2C_UNK func_02003430();                            /* extern */
M2C_UNK func_0200348c();                            /* extern */
M2C_UNK func_020034a0();                            /* extern */
M2C_UNK func_02003898();                            /* extern */
M2C_UNK func_02025bfc();             /* extern */
M2C_UNK func_0207254c();            /* extern */
M2C_UNK func_020725d4();                            /* extern */
M2C_UNK func_02072840();            /* extern */
M2C_UNK func_02072a08();                            /* extern */

void func_020254c4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 2) {
        return;
    }
    func_0200348c();
    func_02002ef0(1);
    func_020034a0();
    func_020030c8(0x10);
    func_0200341c();
    func_02002964(2);
    func_02003430();
    func_02002bf4(0x60);
    func_02025bfc(arg0, 0x11);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x10;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0x63) {
        func_02003898();
        func_020725d4();
        func_02072a08();
    }
    func_0207254c(1, 1);
    func_02072840(0x8000, 1);
    *(s16 *) 0x04000050         = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 2;
}
