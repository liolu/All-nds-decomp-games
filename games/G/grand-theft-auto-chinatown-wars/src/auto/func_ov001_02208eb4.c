/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
M2C_UNK func_ov001_022154c4();              /* extern */
extern u8 data_ov001_0221d8a0;
extern M2C_UNK func_ov001_02208ef8;

void func_ov001_02208eb4(void) {
    func_ov001_02214d5c(2, 0, 0x15, 8);
    func_ov001_022154c4(0, 0x15);
    if (data_ov001_0221d8a0 != 0) {
        func_ov001_02214d5c(2, 1, 1, 8);
        func_ov001_022154c4(1, 1);
    }
    func_ov001_02206ee4(&func_ov001_02208ef8);
}
