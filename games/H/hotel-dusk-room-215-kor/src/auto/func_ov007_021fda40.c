#include "m2c.h"

s32 func_02009834();            /* extern */
M2C_UNK func_02082010(); /* extern */
M2C_UNK func_0208a314();                      /* extern */
M2C_UNK func_020bd5b8();                   /* extern */
s32 func_ov007_021fdc00();                          /* extern */
s32 func_ov007_021fe108();                          /* extern */
s32 func_ov007_021fe9dc();                          /* extern */
M2C_UNK func_ov007_021feaec();     /* extern */
M2C_UNK func_ov007_021fec14();     /* extern */
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_ov007_022009ac;

s32 func_ov007_021fda40(void *arg0) {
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
            var_r4 = func_ov007_021fdc00(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov007_021fe108();
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov007_021fe9dc();
            break;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2A0) != 0) {
        func_0208a314(arg0 + 0xA60);
        func_020bd5b8(spC);
        temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A0);
        switch (temp_r0) {                          /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_ov007_021feaec(arg0, spC);
                break;
            case 2:                                     /* switch 2 */
                func_ov007_021fec14(arg0, spC);
                break;
            case 3:                                     /* switch 2 */
                func_ov007_021feaec(arg0, spC);
                break;
        }
        *(s32 *) 0x04000540 = 1;
    }
    if ((func_02009834(&data_020fdc9a, &data_ov007_022009ac) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A0) != 3)) {
        func_02082010(&data_0210c074, 0, 0x3F, 2, 0, 0x3C, 0);
        func_02082010(&data_0210c074, 1, 0x3F, 2, 0, 0x3C, 0);
        M2C_FIELD(arg0, s16 *, 0x2A0) = 3;
    }
    return var_r4;
}
