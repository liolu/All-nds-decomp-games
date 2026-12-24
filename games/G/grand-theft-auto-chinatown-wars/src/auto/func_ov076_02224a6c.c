/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_ov076_02223b24();              /* extern */
s32 func_ov076_02223b2c();                       /* extern */
s32 func_ov076_02223d38();                  /* extern */
M2C_UNK func_ov076_02224b1c();         /* extern */
M2C_UNK func_ov076_02224b24(); /* extern */
M2C_UNK func_ov076_02224b3c();        /* extern */
M2C_UNK func_ov076_02224b48();              /* extern */
M2C_UNK func_ov076_02224b4c();                   /* extern */
M2C_UNK func_ov076_02224b70();              /* extern */
M2C_UNK func_ov076_02224b78();                      /* extern */

void func_ov076_02224a6c(s32 arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 var_r4;

    func_ov076_02224b1c(arg0 + 0x738, func_020b780c(0x50), 0x200);
    func_02002008(&sp4, 0x16);
    func_02002008(&sp8, 0xA);
    func_ov076_02224b24(arg0 + 0x738, &sp8, &sp4);
    func_02001970(&sp0, 0xE66);
    func_ov076_02224b3c(arg0 + 0x738, &sp0);
    func_ov076_02224b48(arg0 + 0x738, func_020b780c(0x1E));
    func_ov076_02224b4c(arg0 + 0x64C);
    var_r4 = 0;
    if (func_ov076_02223b2c(arg0 + 0x248) > 0) {
        do {
            func_ov076_02224b70(func_ov076_02223d38(arg0 + 0x338, var_r4), 1);
            func_ov076_02223b24(arg0 + 0x248, var_r4);
            func_ov076_02224b78();
            var_r4 += 1;
        } while (var_r4 < func_ov076_02223b2c(arg0 + 0x248));
    }
}
