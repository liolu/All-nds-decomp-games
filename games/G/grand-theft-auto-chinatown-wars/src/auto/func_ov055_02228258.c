/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov055_02228024();              /* extern */
M2C_UNK func_ov055_022282f0();                      /* extern */
M2C_UNK func_ov055_0222871c();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222cb08;

void func_ov055_02228258(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    func_ov055_0222871c();
    func_020ade9c(&data_021ec67c, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    var_r5 = 0;
    do {
        func_ov055_02228024(arg0 + 0x1C, var_r5);
        func_ov055_022282f0();
        var_r5 += 1;
    } while (var_r5 < 6);
    func_020abcc4(sp10, &data_021ec67c);
    temp_r4 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r4 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b8618(sp8, 1);
        func_02016c74(sp8);
    }
    func_020170a4(1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cb08));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
