/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_01ff87f4();
extern M2C_UNK data_027e00ac;
extern M2C_UNK data_027e00f0;

s32 func_02025154(void *arg0) {
    void *temp_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 == (void *) &data_027e00ac) {
        var_r4 = -1;
    } else {
        var_r4 = func_01ff87f4(M2C_FIELD(temp_r1, s32 *, 0xF4));
    }
    temp_r0 = func_01ff87f4(M2C_FIELD(arg0, s32 *, 0xF4));
    if (temp_r0 == var_r4) {
        return 0;
    }
    ((void **) &data_027e00f0)[temp_r0] = arg0;
    return 1;
}
