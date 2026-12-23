/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202fd64();                    /* extern */
extern void **data_027e00b8;

void func_02050af4(void *arg0) {
    func_0202fd64(2, (s16) M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(*data_027e00b8, M2C_UNK(**)(void **, s32), 0x1C)(data_027e00b8, 0x2B);
}
