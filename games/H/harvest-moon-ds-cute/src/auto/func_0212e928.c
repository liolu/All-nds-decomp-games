#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212d350(void);
void func_0212d364(M2C_UNK);

extern s32 data_022d0e60;
extern M2C_UNK *data_022d0e64;

s32 func_0212e928(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r4;
    s32 temp_r0;

    temp_r0 = func_0212d350();
    temp_r4 = data_022d0e64;
    if (temp_r4 == NULL) {
        func_0212d364(temp_r0);
        return 0;
    }
    temp_r2       = *temp_r4;
    data_022d0e64 = temp_r2;
    if (temp_r2 == NULL) {
        data_022d0e60 = 0;
    }
    func_0212d364(temp_r0);
    return (s32) temp_r4;
}
