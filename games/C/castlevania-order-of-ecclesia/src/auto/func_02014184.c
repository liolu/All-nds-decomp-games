#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_02012a7c();                     /* extern */
s32 func_02014140();                                /* extern */
s32 func_020148a8();                                /* extern */
M2C_UNK func_02014a54();                   /* extern */
extern M2C_UNK data_020ff0a0;
extern M2C_UNK func_02014178;

s32 func_02014184(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_02007dd0();
    if (M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), u8 *, 0x50D) == 0) {
        func_02012a7c(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_020ff0a0, void **, 8), u16 *, 0x526) = 1U;
        if (func_020148a8() != 0) {
            func_02014a54(&func_02014178);
            var_r5 = 0;
        } else {
            var_r5 = func_02014140();
        }
    }
    func_02007de4(temp_r4);
    return var_r5;
}
