/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8(); /* extern */
s32 func_0200eae0();                   /* extern */
M2C_UNK func_0201372c();              /* extern */
M2C_UNK func_02014cb8();         /* extern */
extern M2C_UNK data_021345a0;

s32 func_02010080(s32 arg0, s32 arg1, u32 arg2, s32 arg3, M2C_UNK arg4) {
    s32 var_r0;

    var_r0 = func_0200eae0(2, 7, 9);
    if (var_r0 == 0) {
        if (arg1 == 0) {
            return 6;
        }
        if (arg2 > 0x70U) {
            return 6;
        }
        func_02014cb8(arg1, &data_021345a0, arg2);
        func_0201372c(&data_021345a0, arg2);
        func_0200e980(0x18, arg0);
        var_r0 = func_0200e9d8(0x18, 5, &data_021345a0, arg2, arg3, (s32) M2C_FIELD(&arg4, u16 *, 0),
                               (s32) M2C_FIELD(&arg4, u8 *, 4));
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
