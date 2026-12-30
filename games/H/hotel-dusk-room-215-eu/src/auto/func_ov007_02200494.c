#include "m2c.h"

s32 func_020098f0();            /* extern */
M2C_UNK func_02082b04(); /* extern */
M2C_UNK func_0208ae08();                      /* extern */
M2C_UNK func_020be934();                   /* extern */
s32 func_ov007_02200654();                          /* extern */
s32 func_ov007_02200b5c();                          /* extern */
s32 func_ov007_02201550();                          /* extern */
M2C_UNK func_ov007_02201660();     /* extern */
M2C_UNK func_ov007_02201788();     /* extern */
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_ov007_022035ac;

s32 func_ov007_02200494(void *arg0) {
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
            var_r4 = func_ov007_02200654(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov007_02200b5c();
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov007_02201550();
            break;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2A0) != 0) {
        func_0208ae08(arg0 + 0xA60);
        func_020be934(spC);
        temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A0);
        switch (temp_r0) {                          /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_ov007_02201660(arg0, spC);
                break;
            case 2:                                     /* switch 2 */
                func_ov007_02201788(arg0, spC);
                break;
            case 3:                                     /* switch 2 */
                func_ov007_02201660(arg0, spC);
                break;
        }
        *(s32 *) 0x04000540 = 1;
    }
    if ((func_020098f0(&data_02100d3a, &data_ov007_022035ac) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A0) != 3)) {
        func_02082b04(&data_0210f110, 0, 0x3F, 2, 0, 0x3C, 0);
        func_02082b04(&data_0210f110, 1, 0x3F, 2, 0, 0x3C, 0);
        M2C_FIELD(arg0, s16 *, 0x2A0) = 3;
    }
    return var_r4;
}
