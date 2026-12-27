#include "m2c.h"

M2C_UNK func_02085528();                            /* extern */
M2C_UNK func_02085588();                            /* extern */
s32 func_0208bbcc();                                /* extern */
M2C_UNK func_0208c460();                 /* extern */
s8 func_0208c480();                                 /* extern */
M2C_UNK func_0208c490();                            /* extern */
M2C_UNK func_0208cf1c();                          /* extern */
extern M2C_UNK data_0226e9dc;

void func_02084b14(void) {
    s8 temp_r0;

    temp_r0                            = func_0208c480();
    M2C_FIELD(&data_0226e9dc, s8 *, 9) = temp_r0;
    if (func_0208bbcc() == 0) {
        func_02085528();
        func_0208c460(temp_r0, -1);
        func_0208c490();
        M2C_FIELD(&data_0226e9dc, s8 *, 8)  = 1;
        M2C_FIELD(&data_0226e9dc, s32 *, 0) = 0xA;
        return;
    }
    func_0208cf1c(temp_r0);
    func_02085588();
    M2C_FIELD(&data_0226e9dc, s8 *, 8)  = 1;
    M2C_FIELD(&data_0226e9dc, s32 *, 0) = 8;
}
