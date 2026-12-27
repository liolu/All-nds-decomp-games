/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_02032e40();             /* extern */
void *func_02032ea0();              /* extern */

void *func_02031de0(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_020295ac();
    temp_r0 = func_02032ea0(arg0, 0);
    if (temp_r0 != NULL) {
        func_02032e40(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x124) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x124) - 1);
    }
    func_020295c0(temp_r4);
    return temp_r0;
}
