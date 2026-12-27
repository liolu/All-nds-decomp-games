/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_ov003_02294dd4();                     /* extern */
extern M2C_UNK (*data_ov003_022b1330)(M2C_UNK, void *, s32);

void func_ov003_02294e58(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = func_ov003_02294dd4(arg1);
    data_ov003_022b1330(arg0, temp_r0, M2C_FIELD(temp_r0, s32 *, 4) + 0x20);
}
