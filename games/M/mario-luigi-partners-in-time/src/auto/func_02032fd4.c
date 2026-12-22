/* compiler: 1.2/base */
#include "m2c.h"

void *func_0202e398();              /* extern */
M2C_UNK func_0202e3b0();             /* extern */
s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */

void *func_02032fd4(M2C_UNK arg0) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_0203adfc();
    temp_r0 = func_0202e398(arg0, 0);
    if (temp_r0 != NULL) {
        func_0202e3b0(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_0203ae10(temp_r5);
    return temp_r0;
}
