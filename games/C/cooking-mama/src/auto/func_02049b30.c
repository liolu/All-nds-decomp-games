/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0201e140();                                /* extern */
M2C_UNK **func_0202f368();                          /* extern */
M2C_UNK func_0206d8e0(); /* extern */
extern M2C_UNK data_0210f968;
extern M2C_UNK func_02049618;

void func_02049b30(void) {
    s32 var_r8;
    M2C_UNK **temp_r7;

    temp_r7 = func_0202f368();
    if (func_0201e140() != 0) {
        return;
    }
    var_r8 = 0;
    do {
        func_0206d8e0(var_r8, &data_0210f968, 0xF0, (0x10 + var_r8 * 0x20), var_r8);
        var_r8 += 1;
    } while (var_r8 < 6);
    func_0206d8e0(6, &data_0210f968, 0x10, 0x10, 6);
    *temp_r7 = &func_02049618;
}
