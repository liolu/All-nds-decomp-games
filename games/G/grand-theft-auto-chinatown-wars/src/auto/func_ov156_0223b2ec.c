/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020048f8();                         /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_0206fe78();                            /* extern */
M2C_UNK func_020b75d0();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021ec8b0;

void func_ov156_0223b2ec(void *arg0) {
    func_020048f8(0);
    if (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) {
        func_0206fe78();
    }
    if (M2C_FIELD(arg0, u8 *, 0x720) != 0) {
        func_020515b8(&data_021e1a3c, 0x20, 0, 0, 0, 0);
    } else {
        func_020515b8(&data_021e1a3c, 0x2D, 0, 0, 0, 0);
    }
    func_020b75d0(&data_021ec8b0);
}
