/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_020bf734(); /* extern */
M2C_UNK func_ov092_02223e74();                /* extern */
M2C_UNK func_ov092_02223fb4();                /* extern */
M2C_UNK func_ov092_02224950();           /* extern */
M2C_UNK func_ov092_02225018();      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov092_02225f1c;
extern M2C_UNK data_ov092_022262e8;

void func_ov092_02223e94(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];

    func_ov092_02224950(arg0, 0);
    if (func_020aa570(arg0 + 0x95C) == 0) {
        func_020a3818(sp40, &data_ov092_02225f1c);
        func_020bf734(sp34, &data_021ebfe9, sp40);
        func_020aa8d0(arg0 + 0x95C, sp34);
        func_020aa800(sp34);
    }
    if (M2C_FIELD(arg0, u8 *, 0x940) == 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xF0, 1, 1, 1, 1);
        func_020aa758(sp1C, arg0 + 0x95C);
        func_020a3818(sp28, &data_ov092_02225f1c);
        func_020a8108(&data_021ec7a8, sp28, 0, 0x4D2, 7, sp1C);
        func_020aa800(sp1C);
    }
    M2C_FIELD(arg0, u8 *, 0x940) = 0U;
    if (M2C_FIELD(arg0, u8 *, 0x93D) == 0) {
        M2C_FIELD(arg0, u8 *, 0x93D) = 1U;
        func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xF0, 0, 0, 1, 1);
    }
    func_ov092_02223fb4(arg0 + 0x610);
    func_020a3818(sp10, &data_ov092_02225f1c);
    func_020bf39c(&data_021ebfe9, sp10, 1);
    func_ov092_02225018(arg0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x93C) = 0;
    func_ov092_02223e74(arg0 + 0x5D8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_022262e8));
}
