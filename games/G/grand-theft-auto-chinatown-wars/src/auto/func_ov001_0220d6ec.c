/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220d718();                      /* extern */
extern s8 data_ov001_0221d8d8;
extern M2C_UNK func_ov001_0220d768;

void func_ov001_0220d6ec(void) {
    data_ov001_0221d8d8 = 0;
    func_ov001_0220d718();
    func_ov001_02204738();
    func_ov001_0220446c(0x25);
    func_ov001_02203db0(1);
    func_ov001_02206ee4(&func_ov001_0220d768);
}
