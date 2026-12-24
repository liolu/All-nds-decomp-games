/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020a7a64(); /* extern */
M2C_UNK func_020a7bb8(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov000_02207fbc();           /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_022161d4;

void func_ov000_02207e98(void *arg0) {
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];

    func_020af454();
    func_020a6cf8(sp94, arg0 + 0x44);
    func_020a72ac(arg0 + 0x44, 0);
    func_02002008(sp38, 0);
    func_02002008(sp3C, 0);
    func_02001970(sp34, 0x1800);
    func_02001c34(sp70, sp3C, sp38, sp34);
    func_02001ff8(sp7C, sp94);
    func_01ff91c0(sp88, sp7C, sp70);
    func_020bd22c(sp2C, &data_021ebfe9, 0x74, 0);
    func_020a68dc(arg0 + 0x44, sp2C);
    func_02016cf4(sp2C);
    func_020a6d30(arg0 + 0x44, sp94, 0, 0);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02001970(sp20, 0x28);
    func_02001c34(sp58, sp28, sp24, sp20);
    func_02001ff8(sp64, sp88);
    func_020a7bb8(&data_021ebfe7, sp64, 5, 5, 5, 7, 7, 7, sp58);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02001970(sp14, 0xCC);
    func_02001c34(sp40, sp1C, sp18, sp14);
    func_02001ff8(sp4C, sp88);
    func_020a7a64(&data_021ebfe7, sp4C, sp40, 0x5A, 2);
    func_ov000_02207fbc(arg0, M2C_FIELD(arg0, s32 *, 0x4C));
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_022161d4));
}
