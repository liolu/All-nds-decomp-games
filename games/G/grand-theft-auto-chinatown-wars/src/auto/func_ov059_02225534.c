/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020b40f4();                          /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov059_0222902c;
extern M2C_UNK data_ov059_02229038;

void func_ov059_02225534(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    if ((M2C_FIELD(arg0, u8 *, 0x68) == 0) && (M2C_FIELD(arg0, u8 *, 0x68) = 1U, (func_020a74d8(arg0 + 0x50) != 0)) &&
        (func_020a6f30(arg0 + 0x50) != 0)) {
        if ((func_020b40f4(arg0 + 0x50) > 0x78) && (func_020b40f4(arg0 + 0x50) < 0xF0)) {
            func_02002008(spC, 1);
            func_02002008(sp10, 0x28);
            func_020a3818(sp20, &data_ov059_02229038);
            func_020b7f50(arg0 + 0x50, sp20, 1, 0, 0x21, sp10, spC);
            return;
        }
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp14, &data_ov059_0222902c);
        func_020b7f50(arg0 + 0x50, sp14, 1, 0, 0x21, sp10, spC);
    }
}
