/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a28d4();                         /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
s32 func_020aa618();    /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov071_02222e28();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02225cb0;
extern M2C_UNK data_ov071_02226750;
extern M2C_UNK data_ov071_02226a98;
extern M2C_UNK data_ov071_02226aa0;

void func_ov071_02222d34(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a28f8(arg0 + 0x27C) != 0) {
        func_020a28d4(arg0 + 0x27C);
    }
    func_ov071_02222e28(arg0 + 0x1F4);
    func_020a86d0(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0xEB) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226a98));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xEC) != 0) {
        if (func_020a74d8(arg0 + 0x10C) != 0) {
            func_02002008(spC, 0x1E);
            func_020a6cf8(sp1C, arg0 + 0x10C);
            func_020a1694(arg0 + 0xE0, sp1C, spC);
        }
        func_020a3818(sp10, &data_ov071_02225cb0);
        func_02001970(sp8, 0x1000);
        if (func_020aa618(arg0 + 0xE0, sp10, sp8) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226aa0));
            return;
        }
    }
    func_020af454(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov071_02226750));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
