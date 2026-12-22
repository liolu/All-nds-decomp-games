#include "m2c.h"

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

void func_0202541c(void *arg0) {
    s32 temp_r0;

    func_0200341c();
    func_02003430();
    func_02002bf4(0x60);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 1) {
        func_0200348c();
        func_02002ef0(3);
        func_020034a0();
        func_020030c8(0x10);
    }
    func_02025bfc(arg0, 0x11);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x10;
    temp_r0             = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 > 1) {
        if (temp_r0 != 0x63) {
            func_02003898();
            func_020725d4();
            func_02072a08();
        }
        func_0207254c(2, 1);
        func_02072840(0x8000, 1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}
