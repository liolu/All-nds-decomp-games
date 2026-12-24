/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02061214(s16);                         /* extern */

void func_020351ac(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    func_02061214(M2C_FIELD(temp_r4, s16 *, 2));
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 4);
}
