#include "m2c.h"

M2C_UNK func_02095944();                     /* extern */

s32 func_020bbf84(void *arg0) {
    s32 var_r4;
    s8 temp_r1;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x27);
    var_r4  = 0;
    switch ((s32) temp_r0) {                        /* irregular */
        case 0x0:
            func_02095944(0x51);
            M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) | 0x4200);
            M2C_FIELD(arg0, s16 *, 0x18) = 0;
            M2C_FIELD(arg0, s16 *, 0x1A) = 0x80;
            M2C_FIELD(arg0, u8 *, 0x27)  = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
        /* fallthrough */
        case 0x1:
            M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 0x18);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x18) >= 0x80) {
                M2C_FIELD(arg0, s16 *, 0x18) = 0x80;
                M2C_FIELD(arg0, u8 *, 0x27)  = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
                case 0x2:
                    M2C_FIELD(arg0, u8 *, 0x27) = 0xAU;
                case 0xA:
                    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 0x20);
                    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) M2C_FIELD(arg0, s16 *, 0x18);
                    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) >= 0x100) {
                        M2C_FIELD(arg0, s16 *, 0x18) = 0x100;
                        M2C_FIELD(arg0, s16 *, 0x1A) = (s16) M2C_FIELD(arg0, s16 *, 0x18);
                        M2C_FIELD(arg0, u8 *, 0x27)  = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
                        case 0xB:
                            M2C_FIELD(arg0, u8 *, 0x27) = 0x14U;
                        case 0x14:
                            M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) - 0x20);
                            M2C_FIELD(arg0, s16 *, 0x1A) = (s16) M2C_FIELD(arg0, s16 *, 0x18);
                            if ((s32) M2C_FIELD(arg0, s16 *, 0x18) <= 0x80) {
                                M2C_FIELD(arg0, s16 *, 0x18) = 0x80;
                                M2C_FIELD(arg0, s16 *, 0x1A) = 0x80;
                                M2C_FIELD(arg0, u8 *, 0x27)  = (u8) (M2C_FIELD(arg0, u8 *, 0x27) + 1);
                                case 0x15:
                                    M2C_FIELD(arg0, s8 *, 0x37) = 0x28;
                                    M2C_FIELD(arg0, u8 *, 0x27) = 0x1EU;
                                case 0x1E:
                                    temp_r1                     = M2C_FIELD(arg0, s8 *, 0x37);
                                    M2C_FIELD(arg0, s8 *, 0x37) = (s8) (temp_r1 - 1);
                                    if ((s32) temp_r1 <= 0) {
                                        M2C_FIELD(arg0, u8 *, 0x27) = 0xFFU;
                                        case 0xFF:
                                            M2C_FIELD(arg0, u16 *, 0x10) = 0U;
                                            var_r4                       = 1;
                                    }
                            }
                    }
            }
            break;
    }
    return var_r4;
}
