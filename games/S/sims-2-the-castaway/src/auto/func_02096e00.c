#include "m2c.h"

s32 func_0207809c();                                /* extern */
s32 func_020780cc();                                /* extern */
s32 func_020780e4();                                /* extern */
s32 func_020780fc();                                /* extern */
s32 func_02096ff8();                                /* extern */
s32 func_02099988(M2C_UNK);                         /* extern */
M2C_UNK func_020999ac(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02099a48(M2C_UNK);                     /* extern */

void func_02096e00(u32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0x06800000;
    var_r6 = 0x06880000;
    switch (arg0) {                                 /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 2:                                         /* switch 1 */
        case 6:                                         /* switch 1 */
        case 14:                                        /* switch 1 */
            var_r5 = 0x06820000;
            break;
        case 4:                                         /* switch 1 */
        case 12:                                        /* switch 1 */
            var_r5 = 0x06840000;
            break;
        case 8:                                         /* switch 1 */
            var_r5 = 0x06860000;
            break;
    }
    switch (arg1) {                                 /* switch 2; irregular */
        case 0x20:                                      /* switch 2 */
        case 0x60:                                      /* switch 2 */
            var_r6 = 0x06890000;
            break;
        case 0x40:                                      /* switch 2 */
            var_r6 = 0x06894000;
            break;
    }
    if (func_02099988(4) != 0) {
        func_02099a48(4);
    }
    if (func_02099988(5) != 0) {
        func_02099a48(5);
    }
    if (func_02099988(6) != 0) {
        func_02099a48(6);
    }
    if (func_02099988(7) != 0) {
        func_02099a48(7);
    }
    if (func_020780e4() != 0) {
        func_020999ac(var_r5, func_020780e4(), 3, 0, 4);
    }
    if (func_020780cc() != 0) {
        func_020999ac(var_r6, func_020780cc(), 4, 0, 5);
    }
    func_020780fc();
    temp_r5 = func_02096ff8();
    func_0207809c();
    temp_r4 = func_02096ff8();
    if (func_020780fc() != 0) {
        func_020999ac(0x06400000, func_020780fc(), temp_r5, 0, 6);
    }
    if (func_0207809c() != 0) {
        func_020999ac(0x06600000, func_0207809c(), temp_r4, 0, 7);
    }
    M2C_FIELD((void *) 0x04000000, s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x300000) + ((temp_r5 - 5) << 0x14));
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x300000) + ((temp_r4 - 5) << 0x14));
}
