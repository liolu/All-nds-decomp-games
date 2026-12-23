/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071cc4(void *arg0, s8 arg1) {
    s32 temp_r2;
    u32 temp_r2_2;
    u32 temp_r2_3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_r2) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            temp_r2_2 = M2C_FIELD(arg0, u32 *, 0x1C);
            switch (temp_r2_2) {                        /* switch 2 */
                case 0:                                     /* switch 2 */
                    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | arg1;
                    break;
                case 1:                                     /* switch 2 */
                    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | arg1;
                    break;
                case 2:                                     /* switch 2 */
                    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | arg1;
                    break;
                case 3:                                     /* switch 2 */
                    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & ~3) | arg1;
                    break;
            }
            break;
        case 1:                                         /* switch 1 */
            temp_r2_3 = M2C_FIELD(arg0, u32 *, 0x1C);
            switch (temp_r2_3) {                        /* switch 3 */
                case 0:                                     /* switch 3 */
                    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | arg1;
                    break;
                case 1:                                     /* switch 3 */
                    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | arg1;
                    break;
                case 2:                                     /* switch 3 */
                    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | arg1;
                    break;
                case 3:                                     /* switch 3 */
                    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | arg1;
                    break;
            }
            break;
    }
    M2C_FIELD(arg0, s8 *, 6) = arg1;
}
