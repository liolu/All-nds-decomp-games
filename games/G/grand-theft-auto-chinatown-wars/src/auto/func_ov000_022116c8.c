/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0220215c();
void func_02148bac();
void func_020b01b8();
void func_02016c74();
void func_020af3e8();
void func_02001870();
extern M2C_UNK data_ov000_022174d8;
extern M2C_UNK func_ov000_0221170c;

s32 func_ov000_022116c8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_ov000_022174d8;
    func_ov000_0220215c(arg0);
    func_02148bac(arg0 + 0x2C, 2, 0x20, (s32) &func_ov000_0221170c);
    func_020b01b8(arg0 + 0x24);
    func_02016c74(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
