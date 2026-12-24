/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov097_02228d28(); /* extern */
M2C_UNK func_ov097_02228e34();        /* extern */
M2C_UNK func_ov097_02228e68(); /* extern */
extern M2C_UNK data_ov097_0222f380;
extern M2C_UNK data_ov097_0222f404;
extern M2C_UNK data_ov097_0222f410;

void func_ov097_02228cac(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp4[5];

    func_020a3818(sp18, &data_ov097_0222f410);
    func_020a3818(sp24, &data_ov097_0222f404);
    func_ov097_02228d28(arg0 + 0x2438, sp24, sp18, 0);
    func_020a3818(sp30, &data_ov097_0222f380);
    func_02002010(&sp30[2], 0);
    func_ov097_02228e34(sp4, arg0 + 0x24CC);
    func_02001ff8(&sp4[2], sp30);
    func_ov097_02228e68(arg0 + 0x20E0, sp4, &sp4[2], 0x19, 1);
    func_020b01b8(sp4);
}
