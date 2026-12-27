/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020d260c();                                /* extern */
M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d2c90();        /* extern */
M2C_UNK func_020d3084();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
M2C_UNK func_020d6ca4();            /* extern */
M2C_UNK func_020e0688();                     /* extern */
void *func_020e5408();                              /* extern */
s32 func_020e6b20();                                /* extern */
M2C_UNK func_020eaea8();                         /* extern */
M2C_UNK func_020eb1b8();                            /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ec354();            /* extern */
M2C_UNK func_020ec708();                   /* extern */
extern M2C_UNK data_02151824;
extern M2C_UNK data_0227e2ec;
extern M2C_UNK data_0227e2f0;
extern M2C_UNK func_020bde1c;
extern M2C_UNK func_020d77bc;
extern M2C_UNK func_020de1bc;
extern M2C_UNK func_020e29e0;
extern M2C_UNK func_020e3cb8;

void func_020e22dc(void) {
    u32 var_r5;
    u32 var_r5_2;

    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    if (func_020e6b20() == 0) {
        return;
    }
    if (func_020d260c() == 0) {
        return;
    }
    var_r5 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_0227e2ec, void **, 4) + (var_r5 * 4)), s32 *, 4) != 0) {
            func_020eb1b8();
        }
        var_r5 += 1;
    } while (var_r5 < 3U);
    var_r5_2 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_0227e2ec, void **, 4) + (var_r5_2 * 4)), s32 *, 0x10) != 0) {
            func_020eb1b8();
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 3U);
    func_020d3084();
    func_020d2bf8();
    func_020eaea8(M2C_FIELD(M2C_FIELD(&data_0227e2ec, void **, 4), s32 *, 0));
    func_020d2c90(&data_02151824, &func_020bde1c);
    func_020ec354(1, 1);
    func_020ec354(0, 0x14);
    if (M2C_FIELD(M2C_FIELD(&data_0227e2ec, void **, 4), u8 *, 0x1D) == 2) {
        func_020d6c68(0, 0);
        func_020d6c58(&func_020d77bc);
    } else {
        switch (M2C_FIELD(&data_0227e2ec, u8 *, 0)) {
            default:
                break;
            case 0:
            case 1:
            case 2:
                func_020d6c68(2, 0);
                if (M2C_FIELD(func_020e5408(), u8 *, 0xE7) == 0xFF) {
                    func_020d6c58(&func_020e29e0);
                } else {
                    func_020d6ca4(0, 0);
                    func_020e0688(0);
                    func_020d6c58(&func_020de1bc);
                }
                break;
            case 3:
                func_020d6c68(2, 1);
                func_020d6c58(&func_020e3cb8);
                break;
        }
    }
    func_020ec708(&data_0227e2f0);
}
