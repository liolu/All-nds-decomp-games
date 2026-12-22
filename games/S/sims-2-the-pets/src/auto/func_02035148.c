/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031aa4();                      /* extern */
M2C_UNK func_02068fd0(); /* extern */
s32 func_02077be0();                             /* extern */

void func_02035148(void *arg0) {
    void **temp_r0;

    if (func_02077be0(M2C_FIELD(arg0, void **, 4) + 0x2C) == 0) {
        return;
    }
    func_02031aa4(M2C_FIELD(arg0, void **, 4));
    func_02068fd0(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x24), 0, 7, 0);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x24);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0x70)(temp_r0, 5, -6);
}
