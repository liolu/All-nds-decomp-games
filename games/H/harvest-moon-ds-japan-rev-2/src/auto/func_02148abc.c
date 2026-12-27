#include "engine.h"
#include "m2c.h"

M2C_UNK func_021435e4(void);
void func_021435f8(M2C_UNK);

extern s32 data_022c24f8;

s32 func_02148abc(void) {
    s32 temp_r0;

    temp_r0 = func_021435e4();
    if (data_022c24f8 != 0) {
        func_021435f8(temp_r0);
        return 0;
    }
    data_022c24f8 = 1;
    func_021435f8(temp_r0);
    return 1;
}
