#include "m2c.h"

M2C_UNK func_020026fc();        /* extern */
M2C_UNK func_02018994();           /* extern */
M2C_UNK func_020189ec();           /* extern */
M2C_UNK func_020192f8();                            /* extern */
M2C_UNK func_02019340();           /* extern */
M2C_UNK func_020193ac();                            /* extern */
M2C_UNK func_020194ac();                            /* extern */
M2C_UNK func_020194c4();           /* extern */
M2C_UNK func_02019528();                            /* extern */
M2C_UNK func_02019750();                            /* extern */
M2C_UNK func_02019784();           /* extern */
M2C_UNK func_020197f0();                            /* extern */
M2C_UNK func_0201b39c();                    /* extern */

void func_02002d5c(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    func_0201b39c(temp_r4, temp_r5);
    switch (arg2) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_020192f8();
                func_02019340(temp_r4, arg1, temp_r5);
                func_020193ac();
            } else {
                func_02018994(temp_r4, arg1, temp_r5);
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_020194ac();
                func_020194c4(temp_r4, arg1, temp_r5);
                func_02019528();
            } else {
                func_020189ec(temp_r4, arg1, temp_r5);
            }
            break;
        case 0:
            func_02019750();
            func_02019784(temp_r4, arg1, temp_r5);
            func_020197f0();
            break;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_020026fc(arg3, arg2, arg1);
}
