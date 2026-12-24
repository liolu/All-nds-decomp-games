/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_022097b4();                      /* extern */
M2C_UNK func_ov001_022097d8();                      /* extern */
M2C_UNK func_ov001_022097dc();                      /* extern */
M2C_UNK func_ov001_022112d4();                      /* extern */
extern M2C_UNK data_ov001_0221d8ac;
extern M2C_UNK func_ov001_02209810;

void func_ov001_02209960(void) {
    func_ov001_022097b4();
    func_ov001_022097d8();
    func_ov001_022097dc();
    M2C_FIELD(&data_ov001_0221d8ac, u16 *, 2) = (u16) (M2C_FIELD(&data_ov001_0221d8ac, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(&data_ov001_0221d8ac, u16 *, 2) >= 0x438U) {
        func_ov001_022112d4();
        func_ov001_02206ee4(&func_ov001_02209810);
    }
}
