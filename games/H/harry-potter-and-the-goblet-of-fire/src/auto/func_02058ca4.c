/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02058eac();         /* extern */
extern M2C_UNK func_02058cb8;

void func_02058ca4(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    func_02058eac(M2C_FIELD(temp_r1, s32 *, 0x10), M2C_FIELD(temp_r1, s32 *, 0x14), &func_02058cb8);
}
