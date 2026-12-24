/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1684();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68c8();              /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov095_02223e18(); /* extern */
M2C_UNK func_ov095_022272e0(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_022286c8;
extern M2C_UNK data_ov095_0222871c;
extern M2C_UNK data_ov095_02228728;
extern M2C_UNK data_ov095_02228740;
extern M2C_UNK data_ov095_02228b28;

void func_ov095_02227204(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020a3818(sp30, &data_ov095_022286c8);
    func_020a3818(sp3C, &data_ov095_02228740);
    func_ov095_02223e18(arg0 + 0x774, sp3C, sp30);
    func_020a3818(sp18, &data_ov095_02228728);
    func_020a3818(sp24, &data_ov095_0222871c);
    func_ov095_02223e18(arg0 + 0x784, sp24, sp18);
    func_020a1664(arg0 + 0x774, 1);
    func_020a1684(arg0 + 0x784, 1);
    func_020a1664(arg0 + 0x784, 1);
    func_020a68c8(sp10, arg0 + 0xA88);
    func_020a68c8(sp8, arg0 + 0xA90);
    func_ov095_022272e0(arg0 + 0xAB8, sp10, sp8);
    func_02016cf4(sp8);
    func_02016cf4(sp10);
    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228b28));
}
