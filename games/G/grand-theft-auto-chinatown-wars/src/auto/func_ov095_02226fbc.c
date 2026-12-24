/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020ace08();        /* extern */
s32 func_020b787c();                             /* extern */
M2C_UNK func_ov095_0222597c();     /* extern */
M2C_UNK func_ov095_022270dc();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228b50;
extern M2C_UNK data_ov095_02228b58;
extern M2C_UNK data_ov095_02228b60;

void func_ov095_02226fbc(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020b787c(arg0 + 0xA48) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x77E) == 0) {
            func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
            M2C_FIELD(arg0, s32 *, 0x794) = 1;
        } else {
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov095_02228b60));
            func_02002008(sp30, 0x64);
            func_020a7600(&data_021ec67c, arg0 + 0xA48, sp30, sp28);
            func_02002a58(sp28);
        }
        func_020a6b2c(sp20, arg0 + 0xA48);
        func_020a7e60(sp40, &data_021ec7a8, sp20, 4, 1);
        func_020aa8d0(arg0 + 0x768, sp40);
        func_020aa800(sp40);
        func_020a6bcc(sp20);
        func_020aa758(sp34, arg0 + 0x768);
        func_ov095_022270dc(sp34);
        func_020aa800(sp34);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov095_02228b58));
        func_020ace08(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228b50));
        func_ov095_0222597c(arg0, sp10);
        func_02002a58(sp10);
    }
}
