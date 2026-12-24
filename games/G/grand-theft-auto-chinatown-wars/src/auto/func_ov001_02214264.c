/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
extern s32 data_ov001_0221d948;

void func_ov001_02214264(void) {
    func_02136e14(data_ov001_0221d948 + 0x100, 0, 0x100);
    func_02136e14(data_ov001_0221d948, 0, 0x100);
    M2C_FIELD(data_ov001_0221d948, s32 *, 0xAB0) = (s32) data_ov001_0221d948;
}
