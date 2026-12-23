/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02014204(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r2;
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s32 *, 0x24) = arg4;
    M2C_FIELD(arg0, s32 *, 0x28) = arg5;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_r2) {                              /* switch 1; irregular */
        case 0x8:                                       /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
            break;
        case 0x10:                                      /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 1;
            break;
        case 0x20:                                      /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            break;
        case 0x40:                                      /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 3;
            break;
        case 0x80:                                      /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 4;
            break;
        case 0x100:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 5;
            break;
        case 0x200:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 6;
            break;
        case 0x400:                                     /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x48) = 7;
            break;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x24);
    switch (temp_r3) {                              /* switch 2; irregular */
        case 0x8:                                       /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            return;
        case 0x10:                                      /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
            return;
        case 0x20:                                      /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 2;
            return;
        case 0x40:                                      /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 3;
            return;
        case 0x80:                                      /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            return;
        case 0x100:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 5;
            return;
        case 0x200:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 6;
            return;
        case 0x400:                                     /* switch 2 */
            M2C_FIELD(arg0, s32 *, 0x4C) = 7;
            return;
    }
}
