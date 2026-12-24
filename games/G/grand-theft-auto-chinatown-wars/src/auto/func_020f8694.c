/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02050b04();                   /* extern */
M2C_UNK func_0206a9a4();                            /* extern */
M2C_UNK func_0206acf8();                            /* extern */
M2C_UNK func_020b49d0();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021ec68c;

void func_020f8694(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1888) = (s32) (M2C_FIELD(arg0, s32 *, 0x1888) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x1888) == 7) {
        M2C_FIELD(arg0, s32 *, 0x1888) = 0;
    }
    func_02050b04(&data_021e1a3c);
    func_020b49d0(&data_021ec68c);
    func_0206a9a4();
    func_0206acf8();
}
