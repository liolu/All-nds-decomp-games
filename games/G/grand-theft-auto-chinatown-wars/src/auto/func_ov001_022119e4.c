/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02134898();               /* extern */
M2C_UNK func_02135d74();                    /* extern */
M2C_UNK func_ov001_022146e0();                   /* extern */
M2C_UNK func_ov001_02216540();              /* extern */
extern s32 data_ov001_0221d92c;

void func_ov001_022119e4(s32 arg0) {
    func_02135d74(data_ov001_0221d92c, 0x600);
    func_02134898(data_ov001_0221d92c, 0, 0x600);
    func_ov001_022146e0(data_ov001_0221d92c);
    func_ov001_02216540(1, arg0);
}
