/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b3934();         /* extern */
s32 func_020b3954();                  /* extern */
M2C_UNK func_020bf230();         /* extern */
M2C_UNK func_020bfb08();         /* extern */
M2C_UNK func_020c0510();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov000_02208fb8(void *arg0) {
    if (func_020b3954(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0)) == 0) {
        func_020b3934(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0), 0);
    }
    func_020bf230(&data_021ebfe9, 0, 0);
    func_020c0510(&data_021ebfe9, func_020b3954(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0)));
    func_020bfb08(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x54), 0);
}
