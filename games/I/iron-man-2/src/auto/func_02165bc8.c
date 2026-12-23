/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216d3a0();                            /* extern */
extern s16 data_021a3624;
extern s16 data_021b6108;

void func_02165bc8(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_021a3624       = 0;
    data_021b6108       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
    func_0216d3a0();
}
