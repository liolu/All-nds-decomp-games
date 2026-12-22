/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
void *func_0200d910();                      /* extern */
M2C_UNK func_0200d920();                 /* extern */

void *func_02017720(s32 arg0) {
    s32 temp_r6;
    void *temp_r0;
    void *temp_r1;

    temp_r6 = func_02002bec();
    temp_r0 = func_0200d910(arg0, 0);
    if (temp_r0 != NULL) {
        func_0200d920(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x118) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x118) - 1);
    }
    func_02002c00(temp_r6);
    return temp_r0;
}
