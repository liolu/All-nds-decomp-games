/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov084_02221e68(); /* extern */
s32 func_ov084_022224f0();         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov084_02225d48;
extern M2C_UNK data_ov084_02225d50;
extern M2C_UNK data_ov084_02225d58;

void func_ov084_02222398(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02001c44(sp34);
    if (func_ov084_022224f0(arg0, sp34) == 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov084_02225d58));
        func_020b61e8(&data_021ebfe2, 5, sp14);
        func_02002a58(sp14);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (M2C_FIELD(arg0, s32 *, 0xF8) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xF8) >= 2) {
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225d50));
        return;
    }
    func_020abc14(spC, arg0 + 0x1C);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov084_02225d48));
    func_02001ff8(sp1C, sp34);
    func_020a6cf8(sp28, arg0 + 0x1C);
    func_ov084_02221e68(arg0 + 0x74, spC, sp28, sp1C, sp4);
    func_02002a58(sp4);
    func_02016c68(spC);
}
