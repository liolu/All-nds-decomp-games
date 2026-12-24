/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022043bc();                       /* extern */
s32 func_ov001_0221463c();             /* extern */
M2C_UNK func_ov001_022164d8(); /* extern */
extern M2C_UNK data_ov001_0221a6ec;
extern s32 data_ov001_0221d92c;
extern M2C_UNK func_ov001_022119e4;

void func_ov001_022119b0(s32 arg0) {
    data_ov001_0221d92c =
        func_ov001_0221463c(func_ov001_022043bc(*((M2C_UNK *) ((s8 *) &data_ov001_0221a6ec + (arg0 * 4)))), 0, 4);
    func_ov001_022164d8(1, &func_ov001_022119e4, 0, 0x78);
}
