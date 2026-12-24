/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148adc(); /* extern */
M2C_UNK func_ov000_022101ec();                  /* extern */
M2C_UNK func_ov000_02211e8c();                   /* extern */
M2C_UNK func_ov000_02211f00();                   /* extern */
M2C_UNK func_ov000_02211f24();                   /* extern */
M2C_UNK func_ov000_0221201c();                   /* extern */
M2C_UNK func_ov000_02212030();                   /* extern */
M2C_UNK func_ov000_022120f8();                   /* extern */
extern M2C_UNK func_ov000_02211830;
extern M2C_UNK func_ov000_02211f68;

s8 *func_ov000_02211df8(s8 *arg0) {
    u32 var_r4;

    func_ov000_02211e8c(arg0 + 0xC);
    var_r4 = arg0 + 0x1038;
    do {
        func_ov000_02211f00(var_r4);
        var_r4 += 0x3C;
    } while (var_r4 < (u32) (arg0 + 0x276C));
    func_ov000_02211f00(arg0 + 0x279C);
    func_ov000_02211f24(arg0 + 0x27D8);
    func_02148adc(arg0 + 0x27E4, 0xA, 0xB8, &func_ov000_02211f68, &func_ov000_02211830);
    func_ov000_0221201c(arg0 + 0x2F1C);
    func_ov000_02212030(arg0 + 0x2F44);
    func_ov000_022120f8(arg0 + 0x3568);
    func_ov000_022101ec(arg0);
    *arg0 = 0;
    return arg0;
}
