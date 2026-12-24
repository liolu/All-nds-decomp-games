#include "m2c.h"

M2C_UNK func_0205b144();                            /* extern */
s32 func_0205b418();                                /* extern */
s32 func_0205bcc0(M2C_UNK);                         /* extern */
s32 func_0205c208(M2C_UNK);                         /* extern */
M2C_UNK func_0205c260(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0208a9ec(M2C_UNK);                     /* extern */
extern M2C_UNK data_020d9034;
extern M2C_UNK data_020f0ce0;

s32 func_0205b338(void) {
    if (M2C_FIELD(&data_020f0ce0, s8 *, 0x15C) == 0) {
        func_0208a9ec(0);
    }
    if (func_0205b418() == 0) {
        func_0205c260(0, 0);
        func_0208a9ec(1);
        if ((M2C_FIELD(&data_020f0ce0, s32 *, 0) != 0) && (func_0205bcc0(0) == 1)) {
            func_0205b144();
            return 1;
        }
        if ((M2C_FIELD(&data_020d9034, s32 *, 8) != 0) && (func_0205c208(0) == 1)) {
            func_0205b144();
            return 1;
        }
        return 0;
    }
    return 1;
}
