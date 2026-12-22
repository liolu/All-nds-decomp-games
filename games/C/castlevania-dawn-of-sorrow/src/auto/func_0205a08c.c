/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0204fd68();            /* extern */
M2C_UNK func_0204fd80();           /* extern */
s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */
extern M2C_UNK data_02199a44;

void *func_0205a08c(void) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r1;

    temp_r5 = func_02061288();
    temp_r0 = func_0204fd68(&data_02199a44, 0);
    if (temp_r0 != NULL) {
        func_0204fd80(&data_02199a44, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_0206129c(temp_r5);
    return temp_r0;
}
