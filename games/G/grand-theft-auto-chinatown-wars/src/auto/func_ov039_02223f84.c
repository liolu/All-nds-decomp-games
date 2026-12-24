/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7a64(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a85ac();              /* extern */
M2C_UNK func_020a85c0();              /* extern */
M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab898();                       /* extern */
M2C_UNK func_020ad640();                    /* extern */
s32 func_020ada38();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b3f60();              /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bfe4c();              /* extern */
M2C_UNK func_020c1214(); /* extern */
M2C_UNK func_ov039_02224dd0();                   /* extern */
M2C_UNK func_ov039_02225088();                   /* extern */
M2C_UNK func_ov039_022252b4();                   /* extern */
M2C_UNK func_ov039_0222538c();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_02226ec0;
extern M2C_UNK data_ov039_02227340;
extern M2C_UNK data_ov039_022274a0;
extern M2C_UNK data_ov039_02227654;

void func_ov039_02223f84(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_020af454();
    if (func_020ab898(&data_021ebfe3) != 0) {
        func_020a841c(&data_021ec7a8);
        func_02002008(sp1C, 0);
        func_02002008(sp20, 0);
        func_02001970(sp18, 0x800);
        func_02001c34(sp24, sp20, sp1C, sp18);
        func_020a3818(sp30, &data_ov039_02226ec0);
        func_020a7a64(&data_021ebfe7, sp30, sp24, 0x5A, 2);
        func_020ab69c(&data_021ebfe3);
        func_020a8364(&data_021ec7a8, 0x4C0, 0, 0xD2, 0, 1, 1, 1);
        if (func_020a74d8(arg0 + 0x1518) != 0) {
            func_020a7004(arg0 + 0x1518, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_020ad640(arg0 + 0x1518, 0x10);
        }
        func_020bf1c0(&data_021ebfe9, 1, 0, 1, 1);
        func_ov039_022252b4(arg0);
        func_ov039_0222538c(arg0);
        func_ov039_02225088(arg0);
        func_ov039_02224dd0(arg0);
        func_020bfe4c(&data_021ebfe9, 1);
        func_02016cf0(arg0, &data_ov039_02227654);
        func_020a85ac(&data_021ec7a8, 0x2E2);
        func_020a85c0(&data_021ec7a8, 0x2E2);
        func_020b3f60(&data_021ebff0, 1);
        func_020c1214(&data_021ebfe9, 8, 0, 0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227340));
        return;
    }
    if ((func_020a6f30(&data_021ec67c) == 0) || (func_020ada38(&data_021ec67c) == 0)) {
        func_020ab69c(&data_021ebfe3);
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_022274a0));
        return;
    }
    func_020ab69c(&data_021ebfe3);
}
