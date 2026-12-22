#include "m2c.h"

void *func_01ffa444();            /* extern */
void *func_020898d0();                              /* extern */
s32 func_0208b5a8();                                /* extern */
extern M2C_UNK data_021027f0;

void func_0208b564(M2C_UNK arg0) {
    s32 temp_r4;
    void *var_r0;

    temp_r4 = func_0208b5a8();
    var_r0  = func_01ffa444(&data_021027f0, arg0);
    if (var_r0 != NULL) {
        var_r0 = func_020898d0();
    }
    M2C_FIELD(var_r0, s32 *, 0x58) = (s32) ((M2C_FIELD(var_r0, s32 *, 0x58) & ~0x2000) | ((u32) (temp_r4 << 0x1F) >> 0x12));
}
