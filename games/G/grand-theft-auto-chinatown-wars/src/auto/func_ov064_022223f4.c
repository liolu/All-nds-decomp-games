/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_022262a8;
extern M2C_UNK data_ov064_022262b0;

void func_ov064_022223f4(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6cf8(sp28, arg0 + 0x1C);
        func_020a6cf8(sp1C, &data_021ec67c);
        func_020a2998(sp34, sp28, sp1C);
        func_020a2990(sp18, sp34);
        if (func_020a2234(sp18, 0xC8) != 0) {
            M2C_FIELD(arg0, s8 *, 0x25) = 1;
            return;
        }
        if ((func_020a2234(sp18, 0x64) != 0) && (M2C_FIELD(arg0, u8 *, 0x24) == 0)) {
            func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x24) = 1U;
        } else if (func_020a2290(sp18, 0x5A) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
                func_020a8444(&data_021ec7a8);
            }
            M2C_FIELD(arg0, u8 *, 0x24) = 0U;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov064_022262b0));
        func_020b61e8(&data_021ebfe2, 0xA, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022262a8));
}
