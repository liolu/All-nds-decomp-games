/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020a75c0();
M2C_UNK func_020ace08();
M2C_UNK func_020ace18();
M2C_UNK func_020adc10();
s32 func_ov055_02228024();
M2C_UNK func_ov055_0222be04();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222c8d0;
extern M2C_UNK data_ov055_0222c8d8;
extern M2C_UNK data_ov055_0222c8e0;
extern M2C_UNK data_ov055_0222c8e8;
extern M2C_UNK data_ov055_0222cc50;
void func_ov055_0222bd34(void *arg0) {
    M2C_UNK sp0;
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r4;
    if (!(*((u8 *) (((s8 *) arg0) + 0x4E84)))) {
        func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov055_0222c8e8)));
        func_020adc10(&data_021ec67c, sp24);
        func_02002a58(sp24);
        func_01fff558(sp1C, arg0, *((PAIR8 *) (&data_ov055_0222c8e0)));
        func_020a75c0(&data_021ec67c, sp1C);
        func_02002a58(sp1C);
        sp0    = arg0;
        var_r4 = 0;
        do {
            func_01fff558(sp14, arg0, *((PAIR8 *) (&data_ov055_0222c8d8)));
            func_ov055_0222be04(func_ov055_02228024(arg0 + 0x1C, var_r4), *((u8 *) (((s8 *) arg0) + 0x4E85)), sp14);
            func_02002a58(sp14);
            var_r4 += 1;
        } while (6 > var_r4);
        func_01fff558(spC, arg0, *((PAIR8 *) (&data_ov055_0222c8d0)));
        func_020ace08(&data_021ec67c, spC);
        func_02002a58(spC);
        func_01fff558(sp4, arg0, *((PAIR8 *) (&data_ov055_0222cc50)));
        func_020ace18(&data_021ec67c, sp4);
        func_02002a58(sp4);
    }
}
