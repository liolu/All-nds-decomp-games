/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7298();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_02223730;
extern M2C_UNK data_ov009_02223738;
extern M2C_UNK data_ov009_02223750;
extern M2C_UNK data_ov009_02223758;

void func_ov009_02220c90(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020b7774(0, 2) == 0) {
        if (func_020a74d8(arg0 + 0x24) != 0) {
            func_020a72ac(arg0 + 0x24, 0);
        }
        func_020abffc(arg0 + 0x1C, 5, 0x270F, 1);
        func_020bd22c(sp28, &data_021ebfe9, 5, 0);
        func_020a68dc(arg0 + 0x24, sp28);
        func_02016cf4(sp28);
        func_020a6d30(arg0 + 0x24, arg0 + 0x2C, 0, 0);
        func_020a7298(arg0 + 0x24, 0);
        func_020b400c(sp20, arg0 + 0x24);
        func_020ac968(arg0 + 0x1C, sp20, 0x10D00000);
        func_020a2660(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov009_02223738));
        func_020a77b0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov009_02223758));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x46), sp10);
        func_02002a58(sp10);
        return;
    }
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov009_02223750));
    func_020a77b0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov009_02223730));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x78), sp0);
    func_02002a58(sp0);
}
