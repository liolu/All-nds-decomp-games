/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a860();                    /* extern */
extern s32 data_02132264;

void func_02011cc0(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_0208a860(data_02132264, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
