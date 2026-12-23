#include "m2c.h"

M2C_UNK func_020014a4();                            /* extern */
M2C_UNK func_020015a0();                            /* extern */
M2C_UNK func_020016ec(M2C_UNK);                     /* extern */
M2C_UNK func_02001720();                            /* extern */
M2C_UNK func_02001828(M2C_UNK);                     /* extern */
M2C_UNK func_02002db0();                            /* extern */
M2C_UNK func_02002f50();                            /* extern */
M2C_UNK func_02003124();                            /* extern */
M2C_UNK func_020047a4(M2C_UNK);                     /* extern */
M2C_UNK func_02004f44(M2C_UNK, u16);                /* extern */
M2C_UNK func_02005af4();                            /* extern */
M2C_UNK func_020063d8();                            /* extern */
M2C_UNK func_020065f4();                            /* extern */
M2C_UNK func_02007878();                            /* extern */
M2C_UNK func_02009eb4(M2C_UNK);                     /* extern */
M2C_UNK func_0200b8b0();                            /* extern */
s32 func_0200b928(M2C_UNK *);                       /* extern */
M2C_UNK func_0200b9bc(M2C_UNK *);                   /* extern */
M2C_UNK func_0200cb74();                            /* extern */

void func_0204c634(void) {
    u8 sp0[8];
    u16 temp_r1;

    func_02005af4();
    func_020014a4();
    func_0200cb74();
    func_020063d8();
    func_020065f4();
    func_02007878();
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02004f44(1, temp_r1);
    func_020015a0();
    func_02001828(3);
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    func_020016ec(1);
    func_02001720();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_02002db0();
    func_02003124();
    func_02002f50();
    func_02009eb4(2);
    func_020047a4(0x40000);
    func_0200b8b0();
    if (func_0200b928(sp0) == 0) {
        return;
    }
    func_0200b9bc(sp0);
}
