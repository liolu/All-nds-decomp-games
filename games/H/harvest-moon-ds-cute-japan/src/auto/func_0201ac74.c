/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020167d4();                            /* extern */
M2C_UNK func_020196e0();                    /* extern */
M2C_UNK func_02021530();                         /* extern */
M2C_UNK func_0202bd6c();     /* extern */
M2C_UNK func_0214ac84();           /* extern */
M2C_UNK func_0214ace4();           /* extern */
M2C_UNK func_0214c7ec();                /* extern */
extern s32 data_021ed718;
extern M2C_UNK func_0214af84;
extern M2C_UNK func_0214afe4;
extern M2C_UNK func_0214b044;
extern M2C_UNK func_0214b0a4;

void func_0201ac74(s32 arg0) {
    s32 temp_r5;
    s32 var_r5;

    func_020167d4();
    func_02021530(arg0 + 0x23B4);
    func_0214c7ec(arg0 + 0x7900, 0x3000);
    temp_r5 = data_021ed718 << 5;
    func_0214ace4(arg0 + 0x7900, temp_r5, 0x3000);
    func_0202bd6c(arg0 + 0xB520, &func_0214b0a4, 0);
    func_0202bd6c(arg0 + 0xBB30, &func_0214afe4, 0);
    func_0214c7ec(arg0 + 0x4900, 0x3000);
    func_0214ac84(arg0 + 0x4900, temp_r5, 0x3000);
    func_0202bd6c(arg0 + 0xA900, &func_0214b044, 0);
    func_0202bd6c(arg0 + 0xAF10, &func_0214af84, 0);
    var_r5 = 3;
    do {
        func_020196e0(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x29);
}
