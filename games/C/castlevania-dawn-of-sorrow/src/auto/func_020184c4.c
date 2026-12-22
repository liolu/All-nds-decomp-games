/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02050120();                    /* extern */
extern s32 data_0210ed04;

void func_020184c4(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_02050120(data_0210ed04, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
