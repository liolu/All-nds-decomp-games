#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
M2C_UNK func_02016cec(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02016dcc();                                /* extern */
M2C_UNK func_02039438(u8);                          /* extern */
M2C_UNK func_0203ac20();                            /* extern */
M2C_UNK func_0203ac5c();                            /* extern */
M2C_UNK func_0203d450(void *);                      /* extern */

void func_02099b4c(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 4:
            if (func_02016dcc() != 0) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 4) = 3U;
            func_02039438(M2C_FIELD(arg0, u8 *, 5));
            func_0203ac20();
            func_02039438(M2C_FIELD(arg0, u8 *, 5));
            func_0203ac5c();
            func_020153e4(0x34);
            func_02016cec(0, 3);
            func_02016d2c(2, 2, 0x1F);
            return;
        case 3:
            if (func_02016dcc() != 0) {
                return;
            }
            func_0203d450(arg0);
            return;
    }
}
