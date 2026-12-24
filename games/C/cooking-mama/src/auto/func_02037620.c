/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b0f0();
M2C_UNK func_0202dd48();
M2C_UNK func_02037478();
extern s32 data_0210c0b0[];
extern s32 data_0210c0bc[];
extern s32 data_0210c344[];
void func_02037620(void) {
    s32 var_r2;
    s32 var_r2_2;
    func_0202dd48();
    func_0202b0f0();
    for (var_r2 = 0; var_r2 < 3; var_r2 += 1) {
        data_0210c0b0[var_r2] = 0;
    }

    for (var_r2 = 0; var_r2 < 0x168; var_r2 += 1) {
        data_0210c344[var_r2] = 0;
    }

    for (var_r2_2 = 0; var_r2_2 < 0x12; var_r2_2 += 1) {
        data_0210c0bc[var_r2_2] = 0;
    }

    func_02037478();
}
