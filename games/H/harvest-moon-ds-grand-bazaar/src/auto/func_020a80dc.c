#include "m2c.h"

M2C_UNK func_0201d134();        /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_02020a18();            /* extern */
extern M2C_UNK *data_02272554;
extern s8 data_02272590;
extern M2C_UNK func_020a8148;

void func_020a80dc(void) {
    s32 var_r6;

    func_02020480(0x9F);
    func_02020a18(0, 0);
    var_r6 = 0;
    do {
        func_0201d134((u8) (var_r6 + 0x8E), 0x80, 0x60);
        var_r6 += 1;
    } while (var_r6 < 6);
    data_02272590 = 0;
    data_02272554 = &func_020a8148;
}
