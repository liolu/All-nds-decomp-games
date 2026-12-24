#include "m2c.h"

extern M2C_UNK data_021157a4;
void func_0202f138(void) {
    s32 var_r3;
    void *temp_r0;
    var_r3 = 0;
    do {
        *((s8 *) (((s8 *) ((M2C_UNK *) ((((unsigned int) var_r3) << 6) + ((s8 *) (&data_021157a4))))) + 0x4E)) = 2;
        var_r3 += 1;
    } while (var_r3 < 5);
}
