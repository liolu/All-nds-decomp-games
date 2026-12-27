#include "engine.h"
#include "m2c.h"

M2C_UNK func_02143e7c(void);
void func_02143e90(M2C_UNK);

extern s32 data_022ca2a0;
extern s32 data_022ca2a4;
extern s32 data_022ca2dc;

s32 func_02145224(void) {
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02143e7c();
    if (data_022ca2dc == 0) {
        var_r1 = &data_022ca2a0;
    } else {
        var_r1 = &data_022ca2a4;
    }
    temp_r4 = *var_r1;
    func_02143e90(temp_r0);
    return temp_r4;
}
