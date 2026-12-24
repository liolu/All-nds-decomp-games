/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();              /* extern */
extern M2C_UNK data_021ec7d4;
extern M2C_UNK data_021ec7e0;

void func_020d0c70(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x74) != 0) {
        func_01ff8090(&data_021ec7e0, M2C_FIELD(arg1, s32 *, 0));
        M2C_FIELD(&data_021ec7d4, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
}
