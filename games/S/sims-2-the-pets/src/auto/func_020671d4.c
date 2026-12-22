/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020bcdcc();                            /* extern */
M2C_UNK func_020cc16c();                   /* extern */
M2C_UNK func_020d0818();  /* extern */
s32 func_020d0ab0();                    /* extern */
s32 func_020d0bc8();                        /* extern */
M2C_UNK func_020d0d58();                    /* extern */
s32 func_020d0f84();                                /* extern */
s32 func_020d8fe0();                    /* extern */
M2C_UNK func_020d91f4();                    /* extern */
s32 func_020d9300();                        /* extern */
extern M2C_UNK data_0210f8f4;

void func_020671d4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    temp_r0   = func_020d0f84();
    temp_r0_2 = func_020d0ab0(temp_r0, arg1);
    if (temp_r0_2 >= 0) {
        if (func_020d0bc8(temp_r0, temp_r0_2) != 0) {
            func_020d0d58(temp_r0, temp_r0_2);
        } else {
            func_020cc16c(&data_0210f8f4);
        }
    }
    temp_r0_3 = func_020d8fe0(M2C_FIELD(arg0, s32 *, 8), arg2);
    temp_r0_4 = func_020d9300(M2C_FIELD(arg0, s32 *, 8), temp_r0_3);
    if (temp_r0_4 != 0) {
        func_020bcdcc();
        func_020d0818(temp_r0, temp_r0_4, arg1, 1);
    }
    func_020d91f4(M2C_FIELD(arg0, s32 *, 8), temp_r0_3);
}
