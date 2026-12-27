#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212d350(void);
void func_0212d364(M2C_UNK);

extern M2C_UNK *data_022d0e5c;

s32 func_0212e824(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0212d350();
    var_r4  = 0;
    var_r1  = data_022d0e5c;
    if (var_r1 != NULL) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != NULL);
    }
    func_0212d364(temp_r0);
    return var_r4;
}
