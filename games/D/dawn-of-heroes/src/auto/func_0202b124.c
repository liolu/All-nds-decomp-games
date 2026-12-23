/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e118();                            /* extern */
M2C_UNK func_0202b1a0();                         /* extern */
M2C_UNK func_020522c4(); /* extern */
extern M2C_UNK func_02028ef0;
extern M2C_UNK func_0202b0dc;
extern M2C_UNK func_020347fc;
extern M2C_UNK func_02034808;

s32 func_0202b124(s32 arg0) {
    func_0201e118();
    func_020522c4(arg0 + 0x74, 0x1A, 0x3C, &func_0202b0dc, &func_02028ef0);
    func_020522c4(arg0 + 0x690, 0x12A, 4, &func_020347fc, &func_02034808);
    func_020522c4(arg0 + 0xB3C, 0x14, 4, &func_020347fc, &func_02034808);
    func_0202b1a0(arg0);
    return arg0;
}
