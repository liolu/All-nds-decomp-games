#include "m2c.h"

M2C_UNK func_02030724();                         /* extern */
s32 func_0204d754();                                /* extern */
M2C_UNK func_0204eb60();                            /* extern */
extern M2C_UNK data_020ec6ac;

void func_ov002_02193948(void) {
    func_02030724(M2C_FIELD(&data_020ec6ac, s32 *, 0));
    func_02030724(M2C_FIELD(&data_020ec6ac, s32 *, 4));
    if (func_0204d754() != 0) {
        func_0204eb60();
    }
    func_02030724(M2C_FIELD(&data_020ec6ac, s32 *, 0x124));
}
