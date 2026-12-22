#include "m2c.h"

M2C_UNK func_020377c4();                      /* extern */
M2C_UNK func_02048dc4();                         /* extern */
M2C_UNK func_02052038();            /* extern */

void func_0204e7f0(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_02052038(arg0, 1);
    func_020377c4(M2C_FIELD(temp_r4, void **, 0x460));
    M2C_FIELD(temp_r4, void **, 0x460) = NULL;
    func_02048dc4(M2C_FIELD(temp_r4, s32 *, 0x428));
    func_020377c4(temp_r4);
    *arg0 = NULL;
}
