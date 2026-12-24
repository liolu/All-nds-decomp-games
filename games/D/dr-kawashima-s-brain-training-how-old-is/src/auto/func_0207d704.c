/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f5fc();
void func_0207ead0();
s32 func_0207eaf4();
s32 func_0207d610();
extern M2C_UNK func_0207d638;

u16 func_0207d704(u16 arg0) {
    s32 temp_r0;
    u16 var_r4;

    var_r4  = arg0;
    temp_r0 = func_0200f5fc();
    if (temp_r0 == 0x8000) {
        func_0207ead0(3);
        func_0207eaf4(9);
        return 3U;
    }
    if (temp_r0 == 0) {
        func_0207ead0(0x16);
        func_0207eaf4(9);
        return 0x18U;
    }
    if (!((1 << (var_r4 - 1)) & temp_r0)) {
        do {
            var_r4 += 1;
            if ((u32) var_r4 > 0x10U) {
                return 0x18U;
            }
        } while (!((1 << (var_r4 - 1)) & temp_r0));
    }
    return (u16) func_0207d610(&func_0207d638, var_r4);
}
