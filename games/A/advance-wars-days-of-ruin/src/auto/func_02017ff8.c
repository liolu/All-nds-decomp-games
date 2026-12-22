#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_020168f0();                     /* extern */
s32 func_02017fb4();                                /* extern */
s32 func_0201871c();                                /* extern */
M2C_UNK func_020188c8();                   /* extern */
extern M2C_UNK data_02136c40;
extern M2C_UNK func_02017fec;

s32 func_02017ff8(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_0200751c();
    if (M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 8), u8 *, 0x50D) == 0) {
        func_020168f0(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 8), u16 *, 0x526) = 1U;
        if (func_0201871c() != 0) {
            func_020188c8(&func_02017fec);
            var_r5 = 0;
        } else {
            var_r5 = func_02017fb4();
        }
    }
    func_02007530(temp_r4);
    return var_r5;
}
