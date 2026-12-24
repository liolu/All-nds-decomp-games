#include "m2c.h"

s32 func_02006618();
extern M2C_UNK data_0210f1d0;
void func_0205c900(void) {
    void *temp_r0;
    s32 var_r3;
    M2C_UNK *new_var;
    func_02006618(&data_0210f1d0, 0, 0xE);
    var_r3 = 0;
    do {
        new_var                                                                                          = &data_0210f1d0;
        *((s16 *) (((s8 *) ((M2C_UNK *) (((s8 *) new_var) + (((unsigned long long) var_r3) * 2)))) + 2)) = -1;
        var_r3 += 1;
    } while (var_r3 < 6);
}
