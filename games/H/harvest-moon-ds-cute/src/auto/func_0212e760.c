#include "engine.h"
#include "m2c.h"

M2C_UNK func_0212d350(void);
void func_0212d364(M2C_UNK);

extern s32 data_022d0e20;
extern s32 data_022d0e24;
extern s32 data_022d0e5c;

s32 func_0212e760(void) {
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0212d350();
    if (data_022d0e5c == 0) {
        var_r1 = &data_022d0e20;
    } else {
        var_r1 = &data_022d0e24;
    }
    temp_r4 = *var_r1;
    func_0212d364(temp_r0);
    return temp_r4;
}
