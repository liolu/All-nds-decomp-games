/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();             /* extern */
s32 func_0205db58();                    /* extern */
M2C_UNK func_02067d04();                /* extern */
M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
M2C_UNK func_02069260();             /* extern */
s32 func_020692e4();                    /* extern */
u16 func_0206c198();                          /* extern */
u16 func_0206c1d0();    /* extern */
u16 func_0206c2b8(); /* extern */
u16 func_0206c3f4(); /* extern */
M2C_UNK func_02097b58();                         /* extern */

s32 func_0202319c(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r4;
    u16 temp_r0;
    void *temp_r0_2;

    temp_r8 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x114);
    var_r4  = 1;
    if (M2C_FIELD(arg1, u8 *, 8) == 1) {
        M2C_FIELD(arg1, u16 *, 6) = 1U;
    }
    temp_r0 = M2C_FIELD(arg1, u16 *, 6);
    switch ((s32) temp_r0) {                        /* irregular */
        case 0:
            temp_r7 = func_0205db58(temp_r8, 0xFF);
            if ((func_020692e4(temp_r8, 8) == 1) || (temp_r7 != 0)) {
                func_02069260(arg1, 0);
                M2C_FIELD(arg1, u16 *, 6) = 0xAU;
            } else {
                func_020685f0(arg0, arg1, 0xA, 0x13D, 1, 0x7F);
                M2C_FIELD(M2C_FIELD(arg1, void **, 0), s16 *, 0x10E) = 0x1E;
                M2C_FIELD(M2C_FIELD(arg1, void **, 0), s16 *, 0x108) = 0x5A;
                M2C_FIELD(arg1, u16 *, 6)                            = 3U;
            }
            break;
        case 3:
            temp_r0_2 = M2C_FIELD(arg1, void **, 0);
            if (M2C_FIELD(temp_r0_2, s32 *, 0xC) & 0x400000) {
                func_02000f34(temp_r0_2, 0x81);
                if (M2C_FIELD(arg0, u16 *, 8) == 0x73) {
                    func_02067d04(M2C_FIELD(arg0, s32 *, 0x24), 3);
                }
                M2C_FIELD(arg1, u16 *, 6) = func_0206c3f4(arg0, arg1, 4, 0xF);
            }
            break;
        case 17:
            M2C_FIELD(arg1, u16 *, 6) = func_0206c2b8(arg0, arg1, 4, 0x1D, 0x4C, 0x78);
            break;
        case 19:
            M2C_FIELD(arg1, u16 *, 6) = func_0206c1d0(arg0, arg1, 0x1CA, 0x78);
            break;
        case 4:
            M2C_FIELD(arg1, u16 *, 6) = 1U;
            break;
        case 10:
            M2C_FIELD(arg1, u16 *, 6) = func_0206c198(arg1);
            break;
        case 1:
            func_02097b58(0x13D);
            func_02068564(arg0, arg1, 2, 4);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
