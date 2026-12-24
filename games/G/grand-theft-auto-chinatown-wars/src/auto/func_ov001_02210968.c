/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f3d0();                         /* extern */
M2C_UNK func_02142328();                    /* extern */
s32 func_ov001_022157c4();                  /* extern */
extern s32 data_ov001_0221d924;

void func_ov001_02210968(void) {
    s32 temp_r0;

    temp_r0             = func_ov001_022157c4(0x6F8, 0x20);
    data_ov001_0221d924 = temp_r0;
    func_02142328(temp_r0 + 0x4F8, 0xA001);
    func_0210f3d0(data_ov001_0221d924);
}
