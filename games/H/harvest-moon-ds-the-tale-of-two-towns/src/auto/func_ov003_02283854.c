/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201584c();               /* extern */
M2C_UNK func_020281a8();                    /* extern */
void *func_ov003_0228283c();                        /* extern */
M2C_UNK func_ov003_02282ac0();               /* extern */
M2C_UNK func_ov003_02284ae4(); /* extern */
extern M2C_UNK func_ov003_02283ff0;

s32 func_ov003_02283854(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0_3;
    u8 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_ov003_0228283c();
    temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 0x12DE);
    switch (temp_r0_2) {                            /* switch 1; irregular */
        case 5:                                         /* switch 1 */
            func_ov003_02284ae4(arg0, arg1, arg2);
            return 2;
        case 6:                                         /* switch 1 */
            func_ov003_02284ae4(arg0, arg1, arg2);
            return 0;
        default:                                        /* switch 1 */
            return 1;
        case 3:                                         /* switch 1 */
            func_ov003_02284ae4(arg0, arg1, arg2);
            func_020281a8(M2C_FIELD(temp_r0, s32 *, 0x22A0), M2C_FIELD(temp_r0, u16 *, 0x22A4));
            M2C_FIELD(temp_r0, s32 *, 0x22E4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x22E4) + 1);
            temp_r0_3                         = func_0201584c(&func_ov003_02283ff0, temp_r0 + 0x22A0);
            switch (temp_r0_3) {                        /* switch 2; irregular */
                case 2:                                     /* switch 2 */
                    func_ov003_02282ac0(5);
                    M2C_FIELD(temp_r0, s16 *, 0x12DA) = 3;
                    return 3;
                case 8:                                     /* switch 2 */
                    return 4;
                default:                                    /* switch 2 */
                case 3:                                     /* switch 2 */
                    func_ov003_02282ac0(0xB);
                    return 7;
            }
            break;
    }
}
