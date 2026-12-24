/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov049_02221210();              /* extern */
M2C_UNK func_ov049_02221710();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov049_02222408;

void func_ov049_02221644(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov049_02221210(arg0 + 0x24, var_r5);
        func_ov049_02221710();
        var_r5 += 1;
    } while (var_r5 < 6);
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
    if ((func_020a74d8(arg0 + 0x270) != 0) && (func_020a6f30(arg0 + 0x270) != 0)) {
        func_020a6b2c(sp18, arg0 + 0x270);
        func_020a7e60(sp20, &data_021ec7a8, sp18, 4, 1);
        func_020aa8d0(arg0 + 0x264, sp20);
        func_020aa800(sp20);
        func_020a6bcc(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov049_02222408));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
}
