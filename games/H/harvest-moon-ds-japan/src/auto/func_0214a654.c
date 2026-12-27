#include "engine.h"
#include "m2c.h"

M2C_UNK func_021454c8(void);
void func_021454dc(M2C_UNK);

extern s32 data_022c4018;

s32 func_0214a654(void) {
    s32 temp_r0;

    temp_r0 = func_021454c8();
    if (data_022c4018 != 0) {
        func_021454dc(temp_r0);
        return 0;
    }
    data_022c4018 = 1;
    func_021454dc(temp_r0);
    return 1;
}
