/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e384();                 /* extern */
s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02175460;

void func_0201e340(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (func_02023d00(&data_02175460) == 0) {
        return;
    }
    func_0201e384(temp_r4, arg0);
}
