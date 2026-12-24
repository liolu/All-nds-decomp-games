/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0201b8d4();                              /* extern */
M2C_UNK func_0201b994();                            /* extern */
M2C_UNK func_0201b9f4();            /* extern */
M2C_UNK func_0201c2c0();                      /* extern */
M2C_UNK func_0201c2dc();                            /* extern */
M2C_UNK func_0201c3c4();                            /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_0205f614();                   /* extern */
s32 func_0209cbac();                                /* extern */
M2C_UNK func_0209ceac();                    /* extern */
M2C_UNK func_0209d9a0();                            /* extern */
M2C_UNK func_0209de84();                            /* extern */
M2C_UNK func_0210060c();                       /* extern */
s32 func_02100620();                /* extern */
M2C_UNK func_02101048();                            /* extern */
extern M2C_UNK data_021e104c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;

s32 func_0201a81c(void *arg0) {
    s32 sp8;
    M2C_UNK sp4;
    s32 sp0;
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x14) = 3;
    func_02101048();
    func_0201c2dc();
    func_0201c3c4();
    func_0201c2c0(arg0 + 0xE94);
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    func_0205f614(&data_021e104c);
    if (M2C_FIELD(arg0, u8 *, 0xEC0) == 0) {
        if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
            func_0205d7c8(&data_021e1ae8);
        }
        if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) == 0) && (func_02100620(&sp8, &sp4) != 0)) {
            func_0209ceac(func_0209cbac(), sp8);
        }
    }
    func_0210060c(&sp0);
    var_r1 = sp0;
    if (var_r1 <= 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 == 0x4E8C) {
        func_0201b8d4();
        func_0201b994();
        M2C_FIELD(func_0201b8d4(), s8 *, 0xC9) = 1;
        func_0201b9f4(func_0201b8d4(), 1, 1);
        M2C_FIELD(arg0, s32 *, 0xC) = 0x100;
    }
    func_0209de84();
    func_0209d9a0();
    return 1;
}
