#include "m2c.h"

s32 func_0200985c();            /* extern */
M2C_UNK func_020812f0(); /* extern */
M2C_UNK func_020895f4();                      /* extern */
M2C_UNK func_020bc890();                   /* extern */
s32 func_ov007_021fd114();                          /* extern */
s32 func_ov007_021fd61c();                          /* extern */
s32 func_ov007_021fe010();                          /* extern */
M2C_UNK func_ov007_021fe120();     /* extern */
M2C_UNK func_ov007_021fe248();     /* extern */
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov007_0220006c;

s32 func_ov007_021fcf54(void *arg0) {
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
            var_r4 = func_ov007_021fd114(arg0);
            break;
        case 2:                                         /* switch 1 */
            var_r4 = func_ov007_021fd61c();
            break;
        case 3:                                         /* switch 1 */
            var_r4 = func_ov007_021fe010();
            break;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2A0) != 0) {
        func_020895f4(arg0 + 0xA60);
        func_020bc890(spC);
        temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A0);
        switch (temp_r0) {                          /* switch 2; irregular */
            case 1:                                     /* switch 2 */
                func_ov007_021fe120(arg0, spC);
                break;
            case 2:                                     /* switch 2 */
                func_ov007_021fe248(arg0, spC);
                break;
            case 3:                                     /* switch 2 */
                func_ov007_021fe120(arg0, spC);
                break;
        }
        *(s32 *) 0x04000540 = 1;
    }
    if ((func_0200985c(&data_020fd85a, &data_ov007_0220006c) != 0) && (M2C_FIELD(arg0, s16 *, 0x2A0) != 3)) {
        func_020812f0(&data_0210bc08, 0, 0x3F, 2, 0, 0x3C, 0);
        func_020812f0(&data_0210bc08, 1, 0x3F, 2, 0, 0x3C, 0);
        M2C_FIELD(arg0, s16 *, 0x2A0) = 3;
    }
    return var_r4;
}
