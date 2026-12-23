/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020104c4();                            /* extern */
M2C_UNK func_02011ef0();                            /* extern */
M2C_UNK func_020123e4();                            /* extern */
M2C_UNK func_020137c0();                            /* extern */
M2C_UNK func_02013a30();                            /* extern */
M2C_UNK func_02013e30();                            /* extern */
M2C_UNK func_02013f9c();                            /* extern */
M2C_UNK func_020158b8();                            /* extern */
M2C_UNK func_020159e4();                            /* extern */
M2C_UNK func_0201672c();                         /* extern */
M2C_UNK func_020184e8();                            /* extern */
M2C_UNK func_02027e50();                            /* extern */
M2C_UNK func_02030cc4();                            /* extern */
M2C_UNK func_0204deec();                            /* extern */
M2C_UNK func_0204e050();                            /* extern */
M2C_UNK func_0204e1cc();                    /* extern */

void func_0204f354(void) {
    func_02013a30();
    func_020137c0();
    func_020184e8();
    func_020158b8();
    func_020123e4();
    func_020104c4();
    func_02011ef0();
    func_02013e30();
    func_02013f9c();
    func_020159e4();
    *(s32 *) 0x04001000 &= 0xFFFEFFFF;
    func_0201672c(0xFFFEFFFFU >> 0x17);
    func_0204e1cc(0, 0);
    func_0204e1cc(1, 0);
    func_0204e1cc(2, 0);
    func_0204e1cc(3, 0);
    func_0204deec();
    func_02027e50();
    func_0204e050();
    func_02030cc4();
}
