/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202d914();
s32 func_0202fd0c();
void func_02007b24();
void func_0202f9ec(s32 arg0) {
    s32 var_r8;
    s32 temp_r4;
    s32 sp0[138];
    s32 sp228[106];

    func_0202d914(sp0);
    temp_r4 = arg0 << 0xF;
    func_0202fd0c(temp_r4 + 0x7400, sp0, 0x228);
    func_0202fd0c(temp_r4 + 0x27400, sp0, 0x228);
    func_02007b24(sp228, 0, 0x1A4);
    M2C_FIELD((sp0 + 128), u16 *, 0x2E) = 0xFFFF;
    var_r8                              = 0;
    do {
        func_0202fd0c((temp_r4 + 0x7800 + var_r8 * 0x200), sp228, 0x1A4);
        func_0202fd0c((temp_r4 + 0x27800 + var_r8 * 0x200), sp228, 0x1A4);
        var_r8 += 1;
    } while (var_r8 < 4);
}
