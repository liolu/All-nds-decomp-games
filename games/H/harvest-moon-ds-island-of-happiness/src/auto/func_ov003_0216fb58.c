#include "m2c.h"

M2C_UNK func_020446c4();                    /* extern */
M2C_UNK func_ov003_0216fdc8();                      /* extern */
extern s32 data_021151a4;

void func_ov003_0216fb58(void *arg0) {
    func_ov003_0216fdc8();
    func_020446c4(data_021151a4, M2C_FIELD(arg0, s32 *, 4));
}
