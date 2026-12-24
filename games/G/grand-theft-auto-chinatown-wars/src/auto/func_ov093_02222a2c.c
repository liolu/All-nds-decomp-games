/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                         /* extern */
s32 func_020b40f4();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_022220a4(); /* extern */
M2C_UNK func_ov093_02222eec();                   /* extern */
M2C_UNK func_ov093_02222f28();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a618;

void func_ov093_02222a2c(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;

    func_02001ff8(sp28, arg0 + 0x40);
    func_020a6cf8(sp1C, &data_021ec67c);
    func_ov093_022220a4(spC, sp28, sp1C);
    func_02001970(sp8, 0x199);
    if (func_020a15a0(spC, sp8) != 0) {
        func_020af454(arg0);
        func_020ad194(&data_021ec67c);
        func_020ac7d0(&data_021ec67c, 0x100000, 0);
        temp_r0 = func_020b40f4(&data_021ec67c);
        if (((temp_r0 > 0) && (temp_r0 < 0x2D)) || ((temp_r0 > 0x5A) && (temp_r0 < 0x87)) ||
            ((temp_r0 > 0xB4) && (temp_r0 < 0xE1)) || ((temp_r0 > 0x10E) && (temp_r0 < 0x13B))) {
            func_ov093_02222eec(arg0);
        } else {
            func_ov093_02222f28(arg0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a618));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
    func_020a6cf8(sp10, &data_021ec67c);
    func_02001c54(arg0 + 0x40, sp10);
}
