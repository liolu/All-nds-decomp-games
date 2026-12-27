#include "engine.h"
#include "m2c.h"

M2C_UNK func_02143e7c(void);
void func_02143e90(M2C_UNK);

extern s32 data_022cbd04;

s32 func_02148224(void) {
    s32 temp_r0;

    temp_r0 = func_02143e7c();
    if (data_022cbd04 != 0) {
        func_02143e90(temp_r0);
        return 0;
    }
    data_022cbd04 = 1;
    func_02143e90(temp_r0);
    return 1;
}
