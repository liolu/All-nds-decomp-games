/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001014(M2C_UNK);                     /* extern */
M2C_UNK func_02001e80(M2C_UNK);                     /* extern */
M2C_UNK func_02001e98(M2C_UNK);                     /* extern */
s32 func_02001eb0();                                /* extern */
M2C_UNK func_0209cc34();                            /* extern */
M2C_UNK func_0209cc8c();                            /* extern */
M2C_UNK func_0209cd40();                            /* extern */
M2C_UNK func_0209cf2c();                            /* extern */
s32 func_0209d090();                                /* extern */
M2C_UNK func_0209d0a0(M2C_UNK);                     /* extern */
M2C_UNK func_0209d130();                            /* extern */
M2C_UNK func_0209d170(M2C_UNK);                     /* extern */
M2C_UNK func_0209d5f0();                            /* extern */
extern M2C_UNK data_020d9384;

s32 func_0209cfe8(void) {
    if (func_0209d090() != 0) {
        func_0209d0a0(0);
        func_0209cf2c();
    }
    if ((u32) M2C_FIELD(&data_020d9384, u8 *, 0x67) >= 8U) {
        func_02001e80(0);
        if (!(func_02001eb0() & 0x100000)) {
            func_0209d5f0();
            func_0209d170(0x14);
            func_0209d130();
            func_02001e98(0x100000);
        } else {
            func_0209d5f0();
            func_0209d170(0x15);
            func_0209d130();
        }
        func_02001014(6);
        return 1;
    }
    func_0209cd40();
    func_0209cc34();
    func_0209cc8c();
    return 1;
}
