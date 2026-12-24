/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a1684();                    /* extern */
M2C_UNK func_020a16e8();   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov085_02223bf8();                  /* extern */
M2C_UNK func_ov085_02223db8();   /* extern */
M2C_UNK func_ov085_02223e50();              /* extern */
M2C_UNK func_ov085_02223e54();        /* extern */
extern M2C_UNK data_ov085_02229050;

void func_ov085_02223d08(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 var_r4;

    func_020a3818(sp14, &data_ov085_02229050);
    func_02001970(sp10, 0x14000);
    func_020a16e8(arg0 + 0x298, sp14, sp10);
    func_020a17e8(arg0 + 0x298, 1, 1, 1, 1, 0);
    func_020a1684(arg0 + 0x298, 1);
    var_r4 = 0;
    do {
        func_ov085_02223e54(sp8, arg0 + 0x148);
        func_ov085_02223db8(func_ov085_02223bf8(arg0 + 0x1C, var_r4), var_r4, sp8);
        func_020b01b8(sp8);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_ov085_02223e50(func_ov085_02223bf8(arg0 + 0x1C, 0), 0);
    func_ov085_02223e50(func_ov085_02223bf8(arg0 + 0x1C, 1), 0x5A);
    func_ov085_02223e50(func_ov085_02223bf8(arg0 + 0x1C, 2), 0xB4);
}
