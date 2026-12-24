/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ae134();                   /* extern */
M2C_UNK func_020b44a8();                   /* extern */
M2C_UNK func_ov093_0222559c();                /* extern */
M2C_UNK func_ov093_02225750();                /* extern */
M2C_UNK func_ov093_02225770();                /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_ov093_02225704(void *arg0) {
    func_020ae134(&data_021ec67c);
    if (M2C_FIELD(arg0, s32 *, 0xBB8) != -1) {
        func_020b44a8(&data_021ebfe8);
    }
    func_ov093_02225750(arg0 + 0x674);
    func_ov093_02225770(arg0 + 0xB3C);
    func_ov093_0222559c(arg0 + 0x1C);
}
