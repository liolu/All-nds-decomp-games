/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
u32 *func_0201b618();                       /* extern */
M2C_UNK func_0201b6d0();               /* extern */
M2C_UNK func_0201b9e4();                    /* extern */
M2C_UNK func_0201bd38();               /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0203daac();                      /* extern */
M2C_UNK func_0203db90();                      /* extern */

void func_0203df78(void *arg0) {
    s32 temp_r0;
    u32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            func_02038614(M2C_FIELD(arg0, s32 *, 4));
            func_02038614(M2C_FIELD(arg0, s32 *, 8));
            break;
        case 1:                                         /* switch 1 */
            temp_r0_2 = *func_0201b618(func_02018e4c() + 0xF54, M2C_FIELD(arg0, s32 *, 0x40));
            switch (temp_r0_2) {                        /* switch 2 */
                case 6:                                     /* switch 2 */
                case 7:                                     /* switch 2 */
                    break;
                default:                                    /* switch 2 */
                case 0:                                     /* switch 2 */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                case 3:                                     /* switch 2 */
                case 4:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                case 9:                                     /* switch 2 */
                case 10:                                    /* switch 2 */
                    func_0201b6d0(func_02018e4c() + 0xF54, M2C_FIELD(arg0, s32 *, 0x40), 0 - M2C_FIELD(arg0, s32 *, 0x44));
                    break;
                case 8:                                     /* switch 2 */
                    func_0201b9e4(func_02018e4c() + 0xF54, M2C_FIELD(arg0, s32 *, 0x48));
                    break;
                case 11:                                    /* switch 2 */
                    func_0201bd38(func_02018e4c() + 0xF54, M2C_FIELD(arg0, s32 *, 0x40) - 0x186,
                                  0 - M2C_FIELD(arg0, s32 *, 0x44));
                    break;
            }
            break;
        case 3:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x3C) = 1;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    func_0203db90(arg0);
    func_0203daac(arg0);
}
