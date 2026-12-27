#include "engine.h"
#include "m2c.h"

M2C_UNK func_02143e7c(void);
void func_02143e90(M2C_UNK);

extern s32 data_022ca2e0;
extern M2C_UNK *data_022ca2e4;

s32 func_021453ec(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;

    temp_r0 = func_02143e7c();
    temp_r4 = data_022ca2e4;
    if (temp_r4 == NULL) {
        func_02143e90(temp_r0);
        return 0;
    }
    temp_r2       = *temp_r4;
    data_022ca2e4 = temp_r2;
    if (temp_r2 == NULL) {
        data_022ca2e0 = 0;
    }
    func_02143e90(temp_r0);
    return (s32) temp_r4;
}
