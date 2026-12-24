/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02134334();               /* extern */
s32 func_ov001_022157c4();                  /* extern */
extern s32 data_ov001_0221d95c;

void func_ov001_02214d04(void) {
    data_ov001_0221d95c = func_ov001_022157c4(0x18, 4);
    func_02134334(0x04000050, 0x3F, 0x10);
    func_02134334(0x04001050, 0x3F, 0x10);
}
