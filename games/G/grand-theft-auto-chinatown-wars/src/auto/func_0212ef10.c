/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e610();       /* extern */
M2C_UNK func_0212e66c();                         /* extern */
M2C_UNK func_0212e758();                            /* extern */
s32 func_0213d9c0();                  /* extern */
extern void *data_021f538c;
extern M2C_UNK func_0212edc4;

void func_0212ef10(void *arg0) {
    s32 temp_r0_2;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(data_021f538c, s32 *, 0x2260) == 0xC) {
                func_0212e66c(0xA);
                func_0212e758();
                return;
            }
            temp_r0_2 = func_0213d9c0(&func_0212edc4, 0);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 8:                                     /* switch 2 */
                    func_0212e66c(0xC);
                    func_0212e610(1, data_021f538c + 0x2140, 0, 0x8B4);
                    return;
                case 3:                                     /* switch 2 */
                    func_0212e66c(0xA);
                    func_0212e758();
                    return;
                default:                                    /* switch 2 */
                    func_0212e66c(0xB);
                    func_0212e610(7, data_021f538c + 0x2140, 0, 0x8C0);
                    return;
                case 2:                                     /* switch 2 */
                    return;
            }
            break;
        case 1:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            func_0212e66c(0xA);
            func_0212e758();
            return;
        default:                                        /* switch 1 */
        case 2:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
            func_0212e66c(0xB);
            func_0212e610(7, data_021f538c + 0x2140, 0, 0x8D3);
            break;
    }
}
