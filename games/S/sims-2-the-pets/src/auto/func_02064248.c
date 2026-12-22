/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020bcdcc();                            /* extern */
M2C_UNK func_020d0818();  /* extern */
s32 func_020d0ab0();                    /* extern */
s32 func_020d0bc8();                        /* extern */
M2C_UNK func_020d0d58();                    /* extern */
s32 func_020d0f84();                                /* extern */
s32 func_020d8fe0();                        /* extern */
M2C_UNK func_020d91f4();                    /* extern */
s32 func_020d9300();                        /* extern */
s32 func_020e00bc();                  /* extern */
s32 func_020e0110();       /* extern */
extern M2C_UNK data_0210e1fc;

void func_02064248(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = func_020d0ab0(func_020d0f84(), arg1);
    if ((temp_r0 >= 0) && (func_020d0bc8(func_020d0f84(), temp_r0) != 0)) {
        func_020d0d58(func_020d0f84(), temp_r0);
    }
    temp_r0_2 = func_020d8fe0(M2C_FIELD(arg0, s32 *, 8), func_020e00bc(func_020e0110(arg2, 0, 0), &data_0210e1fc));
    temp_r4   = func_020d9300(M2C_FIELD(arg0, s32 *, 8), temp_r0_2);
    func_020bcdcc();
    func_020d0818(func_020d0f84(), temp_r4, arg1, 1);
    func_020d91f4(M2C_FIELD(arg0, s32 *, 8), temp_r0_2);
}
