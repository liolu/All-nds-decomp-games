/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov065_0222276c();               /* extern */
M2C_UNK func_ov065_02222e14(); /* extern */
M2C_UNK func_ov065_0222319c();                /* extern */
M2C_UNK func_ov065_022231c8();           /* extern */
M2C_UNK func_ov065_022233f4();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov065_02225798;
extern M2C_UNK data_ov065_02225a60;
extern M2C_UNK data_ov065_02225a68;
extern M2C_UNK data_ov065_02225a70;

void func_ov065_02222cd4(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x888) < 7) {
        func_ov065_02222e14(arg0, 4, 7, 0);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov065_02225a70));
        func_020b61e8(&data_021ebfe2, 0xA, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x79D) = 1;
    func_ov065_0222319c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x7A1) == 0) {
        func_ov065_022231c8(arg0, 1);
        M2C_FIELD(arg0, u8 *, 0x7A1) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x79C) == 1) {
        func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
        func_ov065_022233f4(arg0, 3);
        func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a68));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1, 1, 1);
    func_ov065_022233f4(arg0, 1);
    func_020aa758(sp18, func_ov065_0222276c(arg0 + 0x46C, 1));
    func_020a3818(sp24, &data_ov065_02225798);
    func_020a8108(&data_021ec7a8, sp24, 0, 0x4CF, 7, sp18);
    func_020aa800(sp18);
    func_020af480(arg0, *(PAIR8 *) (&data_ov065_02225a60));
}
