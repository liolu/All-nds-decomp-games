/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020144c8();                            /* extern */
M2C_UNK func_02017528();                    /* extern */
M2C_UNK func_0201f5ac();                         /* extern */
M2C_UNK func_02029ba0();     /* extern */
M2C_UNK func_0214118c();           /* extern */
M2C_UNK func_021411f4();           /* extern */
M2C_UNK func_02142d54();                /* extern */
extern s32 data_021c0dd8;
extern M2C_UNK func_021414cc;
extern M2C_UNK func_02141534;
extern M2C_UNK func_0214159c;
extern M2C_UNK func_02141604;

void func_02018b24(s32 arg0) {
    s32 temp_r5;
    s32 var_r5;

    func_020144c8();
    func_0201f5ac(arg0 + 0x23B4);
    func_02142d54(arg0 + 0x78FC, 0x3000);
    temp_r5 = data_021c0dd8 << 5;
    func_021411f4(arg0 + 0x78FC, temp_r5, 0x3000);
    func_02029ba0(arg0 + 0xB51C, &func_02141604, 0);
    func_02029ba0(arg0 + 0xBB2C, &func_02141534, 0);
    func_02142d54(arg0 + 0x48FC, 0x3000);
    func_0214118c(arg0 + 0x48FC, temp_r5, 0x3000);
    func_02029ba0(arg0 + 0xA8FC, &func_0214159c, 0);
    func_02029ba0(arg0 + 0xAF0C, &func_021414cc, 0);
    var_r5 = 3;
    do {
        func_02017528(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 <= 0x29);
}
