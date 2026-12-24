/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a6bcc();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov068_0222b010();                   /* extern */
M2C_UNK func_ov068_0222b040();                   /* extern */
M2C_UNK func_ov068_0222b098();                   /* extern */

s32 func_ov068_0222b468(s32 arg0) {
    func_ov068_0222b098(arg0 + 0xB0);
    func_020aa800(arg0 + 0xA4);
    func_ov068_0222b040(arg0 + 0x84);
    func_020aa800(arg0 + 0x74);
    func_02002a58(arg0 + 0x6C);
    func_ov068_0222b010(arg0 + 0x24);
    func_020a6bcc(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
