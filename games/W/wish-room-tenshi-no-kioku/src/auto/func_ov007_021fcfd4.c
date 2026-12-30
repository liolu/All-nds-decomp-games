#include "m2c.h"

s32 func_02009844();            /* extern */
M2C_UNK func_02081740(); /* extern */
M2C_UNK func_02089a44();                      /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
s32 func_ov007_021fd194();                          /* extern */
s32 func_ov007_021fd69c();                          /* extern */
s32 func_ov007_021fe090();                          /* extern */
M2C_UNK func_ov007_021fe1a0();     /* extern */
M2C_UNK func_ov007_021fe2c8();     /* extern */
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_ov007_022000ec;

s32 func_ov007_021fcfd4(void *arg0) {
    s32 spC[16];
    s16 temp_r0;
    s16 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2A0);
    var_r4  = 0;
    switch (temp_r2) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            M2C_FIELD(arg0, s16 *, 0x2A0) = 1;
            break;
        case 1:                                         /* switch 1 */
            var_r4 = func_ov007_021fd194(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov007_021fd69c();
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov007_021fe090();
            break;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2A0) != 0) {
        func_02089a44(arg0 + 0xA60);
        func_020bcb7c(spC);
        temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A0);
        switch (temp_r0) {                          /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_ov007_021fe1a0(arg0, spC);
                break;
            case 2:                                     /* switch 2 */
                func_ov007_021fe2c8(arg0, spC);
                break;
            case 3:                                     /* switch 2 */
                func_ov007_021fe1a0(arg0, spC);
                break;
        }
        *(s32 *) 0x04000540 = 1;
    }
    if ((func_02009844(&data_020fdd5a, &data_ov007_022000ec) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A0) != 3)) {
        func_02081740(&data_0210bc88, 0, 0x3F, 2, 0, 0x3C, 0);
        func_02081740(&data_0210bc88, 1, 0x3F, 2, 0, 0x3C, 0);
        M2C_FIELD(arg0, s16 *, 0x2A0) = 3;
    }
    return var_r4;
}
