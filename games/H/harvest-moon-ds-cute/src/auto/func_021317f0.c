#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212d350(void);
void func_0212d364(M2C_UNK);

extern s32 data_022d2884;

s32 func_021317f0(void) {
    s32 temp_r0;

    temp_r0 = func_0212d350();
    if (data_022d2884 != 0) {
        func_0212d364(temp_r0);
        return 0;
    }
    data_022d2884 = 1;
    func_0212d364(temp_r0);
    return 1;
}
