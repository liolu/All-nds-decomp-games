/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a83d0();         /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020b4680();              /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov019_02221cfc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3E) != 0) {
        func_020ad8fc(&data_021ec67c, 0xC8);
        func_020b4680(&data_021ebfe1, 0xC8);
        func_020a83d0(&data_021ec7a8, 0x17, M2C_FIELD(arg0, s32 *, 0x40));
    }
}
