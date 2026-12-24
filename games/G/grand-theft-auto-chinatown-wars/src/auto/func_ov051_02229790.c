/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ac044();                   /* extern */
s32 func_020ac100();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov051_0222698c();                          /* extern */
M2C_UNK func_ov051_02226e14();                /* extern */
M2C_UNK func_ov051_02228af8();                /* extern */
s32 func_ov051_022294b0();                    /* extern */
M2C_UNK func_ov051_022294b4();                /* extern */
M2C_UNK func_ov051_022294d0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222de40;
extern M2C_UNK data_ov051_0222de48;
extern M2C_UNK data_ov051_0222de50;
extern M2C_UNK data_ov051_0222de58;

void func_ov051_02229790(void *arg0) {
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020a6b2c(sp2C, &data_021ec67c);
    func_02001970(sp28, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x44, sp2C, sp28);
    func_020a6bcc(sp2C);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1F8) == 0) {
            M2C_FIELD(arg0, s32 *, 0x2328) = func_ov051_0222698c();
            if ((s32) M2C_FIELD(arg0, s32 *, 0x2328) > (s32) M2C_FIELD(arg0, s32 *, 0x2334)) {
                M2C_FIELD(arg0, u8 *, 0x1F8) = 1U;
            }
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov051_0222de58));
            func_020b61e8(&data_021ebfe2, 0xA, sp20);
            func_02002a58(sp20);
            return;
        }
        if (func_020ac100(&data_021ec67c) == 2) {
            func_020af454(arg0);
            func_ov051_02226e14(arg0);
            M2C_FIELD(arg0, s32 *, 0x232C) = 0;
            func_020ac044(&data_021ec67c);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov051_0222de50));
            func_020b61e8(&data_021ebfe2, 0x1E, sp18);
            func_02002a58(sp18);
            return;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222de48));
        func_020b61e8(&data_021ebfe2, 0xA, sp10);
        func_02002a58(sp10);
        return;
    }
    if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
        func_020af454(arg0);
        func_ov051_02226e14(arg0);
        func_020a8364(&data_021ec7a8, 0x4EF, 0, 0xD2, 0, 1, 1, 1);
        func_ov051_022294b4(arg0 + 0x42C);
        func_ov051_022294d0(arg0 + 0x42C);
        func_ov051_02228af8(arg0 + 0x4D8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222de40));
    }
}
