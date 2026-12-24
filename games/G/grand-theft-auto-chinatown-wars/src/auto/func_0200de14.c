/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
void **func_01ff95a0();                    /* extern */
M2C_UNK func_020042cc(); /* extern */
void *func_0200d1bc();                   /* extern */
extern M2C_UNK data_0217171c;
extern M2C_UNK data_021726e0;

void func_0200de14(s32 arg0, s32 arg1) {
    void *temp_r0;
    void *var_r2;

    var_r2 = *func_01ff95a0(&data_021726e0);
    if (var_r2 == NULL) {
        temp_r0 = func_01ff9590(&data_0217171c, 0x10);
        var_r2  = temp_r0;
        if (var_r2 != NULL) {
            var_r2 = func_0200d1bc(temp_r0, arg1);
        }
    }
    if (M2C_FIELD(var_r2, u16 *, 8) == 0) {
        func_020042cc(&data_021726e0, arg1, var_r2, M2C_FIELD(var_r2, s32 *, 0xC), 0);
    }
}
