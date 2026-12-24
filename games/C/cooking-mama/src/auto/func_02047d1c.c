/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02019b4c();
M2C_UNK func_0202b014();
s32 func_0202b024();
extern s32 data_0210f358[];
extern M2C_UNK data_0210f4d0;
extern M2C_UNK data_0210f5a0;
void func_02047d1c(void) {
    s32 var_r10;
    s32 temp_r9;
    func_02019b4c(&data_0210f5a0);
    for (var_r10 = 0; var_r10 < 3; var_r10 += 1) {
        temp_r9                = var_r10 + 0xD;
        data_0210f358[temp_r9] = func_0202b024(4, &data_0210f4d0, 0, -1, 0);
        func_0202b014(data_0210f358[temp_r9], -0x32, 0xB0, 1);
    }
}
