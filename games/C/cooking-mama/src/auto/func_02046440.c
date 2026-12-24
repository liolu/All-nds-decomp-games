/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201e140();
M2C_UNK **func_0202f368();
M2C_UNK func_0206d8e0();
extern s32 data_020b8bec[];
extern s32 data_0210ef28;
extern M2C_UNK data_0210f03c;
extern M2C_UNK func_02045f20;
void func_02046440(void) {
    s32 var_r8;
    M2C_UNK **temp_r7;
    temp_r7 = func_0202f368();
    if (func_0201e140() != 0) {
        return;
    }
    for (var_r8 = 0; var_r8 < 6; var_r8 += 1) {
        func_0206d8e0(var_r8, &data_0210f03c, 0xF0 - ((var_r8 / 6) << 5), 0xB0 - ((var_r8 % 6) << 5), var_r8 + 3);
    }

    func_0206d8e0(7U, &data_0210f03c, 0xD0, 0x10, 0);
    if (data_020b8bec[data_0210ef28] == 1) {
        func_0206d8e0(6U, &data_0210f03c, 0xD0, 0x30, 9);
    }
    func_0206d8e0(8U, &data_0210f03c, 0x10, 0x10, 0xA);
    *temp_r7 = &func_02045f20;
}
