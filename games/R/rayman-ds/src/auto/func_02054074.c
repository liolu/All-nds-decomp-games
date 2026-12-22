/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02004018();                                /* extern */
M2C_UNK func_0200425c();                    /* extern */
void *func_020572e0();                           /* extern */
M2C_UNK func_020572e8();                         /* extern */
M2C_UNK func_020577ac();   /* extern */
s32 func_020579a4();                                /* extern */
void *func_0207b1d8();     /* extern */
M2C_UNK func_0207bc2c();                      /* extern */

s32 func_02054074(M2C_UNK arg0) {
    s32 temp_r6;
    u8 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;

    temp_r6   = func_020579a4();
    temp_r0   = func_0207b1d8(0x9B, arg0, 0x10);
    temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 0xE);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            func_020577ac(temp_r6, 0, M2C_FIELD(temp_r0, u8 *, 0xF), 0);
            break;
        case 1:
            func_020577ac(temp_r6, 1, M2C_FIELD(temp_r0, u8 *, 0xF), 0);
            break;
        case 2:
            func_020577ac(temp_r6, 2, M2C_FIELD(temp_r0, u8 *, 0xF), 0);
            break;
        default:
            func_020577ac(temp_r6, 2, 1U, 0);
            break;
    }
    func_020572e8(temp_r6);
    temp_r0_3 = func_020572e0(temp_r6);
    if (M2C_FIELD(temp_r0_3, s32 *, 0xC) & 2) {
        func_0200425c(0x45800000, M2C_FIELD(temp_r0, s32 *, 0));
        M2C_FIELD(temp_r0_3, s32 *, 0x180) = func_02004018();
        func_0200425c(0x45800000, M2C_FIELD(temp_r0, s32 *, 4));
        M2C_FIELD(temp_r0_3, s32 *, 0x184) = func_02004018();
        func_0200425c(0x45800000, M2C_FIELD(temp_r0, s32 *, 8));
        M2C_FIELD(temp_r0_3, s32 *, 0x188) = func_02004018();
    }
    func_0207bc2c(temp_r0);
    return temp_r6;
}
