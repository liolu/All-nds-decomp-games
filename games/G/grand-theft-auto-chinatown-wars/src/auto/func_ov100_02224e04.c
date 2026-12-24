/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov100_02224e9c();        /* extern */
extern M2C_UNK data_ov100_02228740;
extern M2C_UNK data_ov100_02228ee0;

void func_ov100_02224e04(s32 arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    func_020af454();
    func_ov100_02224e9c(sp34, arg0 + 0x2C);
    func_020a719c(sp34, 1);
    func_02016c68(sp34);
    func_ov100_02224e9c(sp2C, arg0 + 0x2C);
    func_020a7004(sp2C, 1, 1, 1, 1, 1, 0, 1, 1, 0);
    func_02016c68(sp2C);
    func_ov100_02224e9c(sp24, arg0 + 0x2C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov100_02228ee0));
    func_02002008(sp20, 2);
    func_020a3818(sp3C, &data_ov100_02228740);
    func_020a7674(sp24, sp3C, sp20, sp18);
    func_02002a58(sp18);
    func_02016c68(sp24);
}
