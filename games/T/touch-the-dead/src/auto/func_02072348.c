/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02070bc4();                            /* extern */
s32 func_02070c20();                     /* extern */
M2C_UNK func_02070c4c();       /* extern */
M2C_UNK func_02071af8();                      /* extern */
M2C_UNK func_02071c58();                 /* extern */
M2C_UNK func_02071d74();                 /* extern */
M2C_UNK func_02071fd0();                 /* extern */
M2C_UNK func_02072068();                 /* extern */
M2C_UNK func_02072108();                      /* extern */
M2C_UNK func_02072170();                      /* extern */
M2C_UNK func_02072200();                 /* extern */
M2C_UNK func_02072238();                      /* extern */
M2C_UNK func_0207226c();                            /* extern */
M2C_UNK func_020722f4();                            /* extern */

s32 func_02072348(void *arg0) {
    s32 temp_r4;
    u32 temp_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC) - 0x102;
    switch (temp_r1) {
        case 8:
            func_02072068(arg0, temp_r4);
            return 0;
        case 19:
            func_02071c58(arg0, temp_r4);
            return 0;
        case 1:
            func_02070bc4();
            func_02071af8(arg0);
            func_02070c4c(arg0, 0x106, 0x103, temp_r4);
            return 0;
        case 6:
            func_02071fd0(arg0, temp_r4);
            return 0;
        case 14:
            func_02071d74(arg0, temp_r4);
            return 0;
        case 7:
            func_02072200(arg0, temp_r4);
            return 0;
        case 10:
            func_02070bc4();
            if (func_02070c20(arg0, 0x109) != 0) {
                func_02072108(arg0);
            } else {
                func_02072170(arg0);
            }
            return 0;
        case 15:
            func_0207226c();
            return 1;
        case 0:
            func_020722f4();
            return 1;
        default:
            func_02072238(arg0);
            return 0;
    }
}
