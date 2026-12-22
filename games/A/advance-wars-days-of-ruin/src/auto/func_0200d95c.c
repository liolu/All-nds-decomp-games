#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_02009eb0();           /* extern */
extern M2C_UNK data_0212fc70;

void func_0200d95c(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0200751c();
    if (func_02009eb0(6, 0x03000200, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02007530(temp_r4);
        M2C_FIELD(&data_0212fc70, u16 *, 0x38) = (u16) (M2C_FIELD(&data_0212fc70, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_0212fc70, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_0212fc70, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(2, 4, 0);
        return;
    }
    M2C_FIELD(&data_0212fc70, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_0212fc70, u16 *, 0x3A) | 4);
    M2C_FIELD(&data_0212fc70, u16 *, 0x38) = (u16) (M2C_FIELD(&data_0212fc70, u16 *, 0x38) & ~4);
    func_02007530(temp_r4);
}
