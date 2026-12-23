/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020033d8();                                /* extern */
M2C_UNK func_0200dad0();                    /* extern */
M2C_UNK func_02111554();                         /* extern */
M2C_UNK func_021117fc();                    /* extern */
M2C_UNK func_02111804();                         /* extern */
M2C_UNK func_021118c8();                         /* extern */
M2C_UNK func_02111968();                         /* extern */
M2C_UNK func_021119d4();                         /* extern */
M2C_UNK func_02111ae4();                         /* extern */
M2C_UNK func_02111c90();                         /* extern */
M2C_UNK func_02111cf0();                         /* extern */
M2C_UNK func_02111d38();                         /* extern */
M2C_UNK func_02111d88();                         /* extern */
M2C_UNK func_02111f58();                            /* extern */
M2C_UNK func_02111f68();                            /* extern */
M2C_UNK func_02111f78();                            /* extern */
M2C_UNK func_02111f98();                            /* extern */
M2C_UNK func_02111fb8();                            /* extern */
M2C_UNK func_02111fc8();                            /* extern */
M2C_UNK func_02112008();                            /* extern */
M2C_UNK func_02112018();                            /* extern */
M2C_UNK func_02112028();                            /* extern */
M2C_UNK func_02112048();                            /* extern */
M2C_UNK func_021120dc();                            /* extern */
M2C_UNK func_0211210c();                            /* extern */

void func_020034e4(void *arg0) {
    s32 temp_r0;

    func_02111f58();
    func_02111f68();
    func_02111f78();
    func_02111f98();
    func_02112008();
    func_02112018();
    func_02112028();
    func_02112048();
    func_02111fb8();
    func_02111fc8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_021117fc(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    } else {
        func_02111554(M2C_FIELD(arg0, s32 *, 0));
    }
    func_02111804(M2C_FIELD(arg0, s32 *, 8));
    func_021118c8(M2C_FIELD(arg0, s32 *, 0xC));
    func_02111968(M2C_FIELD(arg0, s32 *, 0x10));
    func_02111c90(M2C_FIELD(arg0, s32 *, 0x14));
    func_02111cf0(M2C_FIELD(arg0, s32 *, 0x18));
    func_02111d38(M2C_FIELD(arg0, s32 *, 0x1C));
    func_02111d88(M2C_FIELD(arg0, s32 *, 0x20));
    func_021119d4(M2C_FIELD(arg0, s32 *, 0x24));
    func_02111ae4(M2C_FIELD(arg0, s32 *, 0x28));
    func_021120dc();
    func_0200dad0(func_020033d8(), 0);
    func_0211210c();
    func_0200dad0(func_020033d8(), 1);
}
