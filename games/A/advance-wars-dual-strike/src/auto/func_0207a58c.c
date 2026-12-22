/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0211cd18();                         /* extern */
extern void *data_0217d818;
extern s32 data_022cae30;
extern s32 data_022cae3c;
extern s32 data_022cae5c;

void func_0207a58c(void) {
    if (M2C_FIELD(data_0217d818, s32 *, 0x10) == 0) {
        return;
    }
    if (data_022cae3c != data_022cae30) {
        return;
    }
    if ((data_022cae30 != 4) && (data_022cae30 != 5)) {
        return;
    }
    func_0211cd18(data_022cae5c);
    M2C_FIELD(data_0217d818, s32 *, 0x10) = 0;
}
