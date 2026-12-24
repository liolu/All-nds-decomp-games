/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008efc();              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_0206fe38(void *arg0) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x234);
    if (temp_r2 != NULL) {
        temp_r2(M2C_FIELD(arg0, s32 *, 0x238));
        return;
    }
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_02007728(&data_027e0118, 0);
    func_02008efc(&data_02178a30, 0);
}
