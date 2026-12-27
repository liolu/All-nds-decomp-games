#include "m2c.h"

void **func_ov002_02181040();                       /* extern */
M2C_UNK func_ov002_02184324();                      /* extern */

void func_ov002_02184ecc(s32 arg0, M2C_UNK arg1) {
    void **temp_r0;

    func_ov002_02184324();
    temp_r0 = func_ov002_02181040();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC)(temp_r0, arg1);
}
