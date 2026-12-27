#include "m2c.h"

s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
M2C_UNK func_0204f128();                     /* extern */
s32 func_02050794();                                /* extern */
s32 func_02050efc();                                /* extern */
M2C_UNK func_020510b0();                   /* extern */
extern M2C_UNK data_0207f920;
extern M2C_UNK func_020507cc;

s32 func_020507d8(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_02043588();
    if (M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), u8 *, 0x50D) == 0) {
        func_0204f128(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), u16 *, 0x526) = 1U;
        if (func_02050efc() != 0) {
            func_020510b0(&func_020507cc);
            var_r5 = 0;
        } else {
            var_r5 = func_02050794();
        }
    }
    func_0204359c(temp_r4);
    return var_r5;
}
