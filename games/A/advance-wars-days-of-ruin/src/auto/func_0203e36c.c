#include "m2c.h"

M2C_UNK func_02007f8c();      /* extern */
void *func_02044268();                              /* extern */
extern u8 data_0213daf4;

s32 func_0203e36c(u8 **arg0) {
    s32 var_r5;
    u8 *var_r6;
    u8 temp_r0;
    void *temp_r8;

    if (func_02044268() == NULL) {
        return 0;
    }
    func_02007f8c(&data_0213daf4, 0, 0x20);
    var_r5 = 0;
    if ((s32) M2C_FIELD(func_02044268(), u8 *, 0xE) >= 0) {
        var_r6 = &data_0213daf4;
    loop_4:
        temp_r8 = func_02044268();
        if (M2C_FIELD(temp_r8, s32 *, 0x2F0) & (1 << M2C_FIELD((func_02044268() + var_r5), u8 *, 0x2D0))) {
            temp_r0 = M2C_FIELD((func_02044268() + var_r5), u8 *, 0x2D0);
            var_r5 += 1;
            *var_r6 = temp_r0;
            var_r6 += 1;
            if (var_r5 <= (s32) M2C_FIELD(func_02044268(), u8 *, 0xE)) {
                goto loop_4;
            }
        }
    }
    *arg0 = &data_0213daf4;
    return M2C_FIELD(func_02044268(), u8 *, 0xE) + 1;
}
