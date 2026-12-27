#include "m2c.h"

M2C_UNK func_0201ab94();                            /* extern */
M2C_UNK func_0201d134();            /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_02020a18();            /* extern */
extern s32 data_0215cce8;
extern s8 data_0226ecce;

void func_020860e0(void) {
    s32 var_r7;

    func_02020480(0x9F);
    func_02020a18(0, 0);
    func_0201ab94();
    var_r7 = 0;
    do {
        func_0201d134((u8) (var_r7 + 0x8E), 0x80, 0xA0 - (data_0215cce8 * 0x28));
        var_r7 += 1;
    } while (var_r7 < 6);
    data_0226ecce = 4;
}
