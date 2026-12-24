/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021357f0();                         /* extern */
M2C_UNK func_02136a60();                            /* extern */
s32 func_ov001_02203bcc(); /* extern */
s32 func_ov001_022157c4();                  /* extern */
extern s32 data_ov001_0221d874;
extern M2C_UNK func_ov001_022073e4;
extern M2C_UNK func_ov001_022073f8;
extern M2C_UNK func_ov001_02207404;

void func_ov001_022072f0(void) {
    data_ov001_0221d874 = func_ov001_022157c4(0xC, -4);
    if (func_ov001_02203bcc(0xF, 0x40, &func_ov001_022073e4, &func_ov001_022073f8, &func_ov001_02207404, 0x800) != 1) {
        func_02136a60();
    }
    func_021357f0(0xA);
}
