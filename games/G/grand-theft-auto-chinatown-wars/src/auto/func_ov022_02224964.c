/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov022_02224a30();           /* extern */

void func_ov022_02224964(void *arg0) {
    u32 temp_r0;

    func_ov022_02224a30(arg0 + 0x24, 0xD);
    func_ov022_02224a30(arg0 + 0x24, 0x13);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x11C);
    switch (temp_r0) {
        case 7:
            func_ov022_02224a30(arg0 + 0x24, 0xB);
            func_ov022_02224a30(arg0 + 0x24, 8);
            func_ov022_02224a30(arg0 + 0x24, 0xF);
            return;
        case 11:
            func_ov022_02224a30(arg0 + 0x24, 7);
            func_ov022_02224a30(arg0 + 0x24, 8);
            func_ov022_02224a30(arg0 + 0x24, 0xF);
            return;
        case 8:
            func_ov022_02224a30(arg0 + 0x24, 7);
            func_ov022_02224a30(arg0 + 0x24, 0xB);
            func_ov022_02224a30(arg0 + 0x24, 0xF);
            return;
        case 15:
            func_ov022_02224a30(arg0 + 0x24, 7);
            func_ov022_02224a30(arg0 + 0x24, 0xB);
            func_ov022_02224a30(arg0 + 0x24, 8);
        /* fallthrough */
        default:
            return;
    }
}
