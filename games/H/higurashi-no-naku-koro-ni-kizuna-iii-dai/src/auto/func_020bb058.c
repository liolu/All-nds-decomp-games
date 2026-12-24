#include "m2c.h"

M2C_UNK func_0207be4c();             /* extern */
M2C_UNK func_0208ac30();            /* extern */
M2C_UNK func_02095944();                     /* extern */
s32 func_020bbf84();                             /* extern */
M2C_UNK func_020bccb8();           /* extern */
extern M2C_UNK func_020bb280;

void func_020bb058(void *arg0) {
    u16 temp_r1;
    u16 temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x58);
    temp_r2 = M2C_FIELD(temp_r4, u16 *, 0x102);
    switch ((s32) temp_r2) {                        /* irregular */
        case 0x0:
            M2C_FIELD(arg0, u8 *, 0x1B0)     = (u8) ((M2C_FIELD(arg0, u8 *, 0x1B0) + 1) & 1);
            M2C_FIELD(arg0, u16 *, 0x1BA)    = 0U;
            M2C_FIELD(temp_r4, u16 *, 0x102) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x102) + 1);
        /* fallthrough */
        case 0x1:
            temp_r1 = M2C_FIELD(arg0, u16 *, 0x1BA);
            if (temp_r1 != 0) {
                M2C_FIELD(arg0, u16 *, 0x1BA) = (u16) (temp_r1 - 1);
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 0x102) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x102) + 1);
        case 0x2:
            M2C_FIELD(temp_r4, u16 *, 0x102) = 0xAU;
        case 0xA:
            M2C_FIELD(temp_r4, u16 *, 0x102) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x102) + 1);
        case 0xB:
            if (func_020bbf84(M2C_FIELD(temp_r4, s32 *, 0x18)) == 0) {
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 0x102) = 0x14U;
        case 0x14:
            func_020bccb8(&func_020bb280, arg0);
            temp_r2_2                         = M2C_FIELD(arg0, void **, 0xA4);
            M2C_FIELD(temp_r2_2, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r2_2, u16 *, 0x10) | 8);
            temp_r2_3                         = M2C_FIELD(arg0, void **, 0xA8);
            M2C_FIELD(temp_r2_3, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r2_3, u16 *, 0x10) | 8);
            M2C_FIELD(temp_r4, u16 *, 0x102)  = (u16) (M2C_FIELD(temp_r4, u16 *, 0x102) + 1);
        case 0x15:
            func_0207be4c(M2C_FIELD(arg0, void **, 0xA4), -2);
            func_0207be4c(M2C_FIELD(arg0, void **, 0xA8), -2);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u8 *, 0x23) != 0) {
                return;
            }
            func_02095944(0x6D);
            M2C_FIELD(temp_r4, u16 *, 0x102) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x102) + 1);
        case 0x16:
            if (M2C_FIELD(temp_r4, u16 *, 0x10C) == 0) {
                return;
            }
            M2C_FIELD(temp_r4, u16 *, 0x102) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x102) + 1);
        case 0x17:
            M2C_FIELD(temp_r4, u16 *, 0x102) = 0x2710U;
            return;
        case 0x2710:
            M2C_FIELD(arg0, u16 *, 0x1B6) = (u16) (M2C_FIELD(arg0, u16 *, 0x1B6) + 1);
            func_0208ac30(0x10, 0x14);
            return;
    }
}
