/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be338();              /* extern */
M2C_UNK func_020be348();                   /* extern */
M2C_UNK func_020c02d0();         /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov000_021fec00(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
        func_020c02d0(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
        func_020be338(&data_021ebfe9, 1);
        var_r0 = 1;
    } else {
        func_020c02d0(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_020be348(&data_021ebfe9);
        var_r0 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x1D) = var_r0;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_020c02d0(&data_021ebfe9, 0xB, 1);
            return;
        }
        func_020c02d0(&data_021ebfe9, 0xB, 0);
    }
}
