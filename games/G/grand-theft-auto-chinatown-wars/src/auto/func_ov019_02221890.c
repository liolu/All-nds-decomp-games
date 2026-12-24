/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a862c(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020be2ac(); /* extern */
s32 func_ov019_02221994();                          /* extern */
M2C_UNK func_ov019_022219a8();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov019_02224d08;

void func_ov019_02221890(void *arg0) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    u8 var_r1;

    func_020af454();
    if ((M2C_FIELD(arg0, u8 *, 0x29) == 0) && (M2C_FIELD(arg0, u8 *, 0x2A) != 0)) {
        if (func_ov019_02221994() > (s32) M2C_FIELD(arg0, s32 *, 0x20)) {
            func_ov019_022219a8(arg0);
            return;
        }
        if ((func_ov019_02221994() < (s32) M2C_FIELD(arg0, s32 *, 0x24)) || (M2C_FIELD(arg0, u8 *, 0x28) != 0)) {
            (*(s32 *) sp2C) = 5;
            (*(s32 *) sp28) = 0xA;
            func_02001ff8(sp30, arg0 + 0x34);
            func_020be2ac(&data_021ebfe9, sp30, arg0 + 0x2C, arg0 + 0x30);
            if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                func_020a862c(&data_021ec7a8, 0x4D3, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), sp2C, 0, 0, 0,
                              0, 0, 2, 0);
            } else {
                func_020a862c(&data_021ec7a8, 0x4D2, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30), sp28, 0, 0, 0,
                              0, 0, 2, 0);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x28) = var_r1;
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov019_02224d08));
        func_020b61e8(&data_021ebfe2, 0, sp20);
        func_02002a58(sp20);
    }
}
