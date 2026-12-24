/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a86d8();           /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_ov021_022276c4(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02231e58;
extern M2C_UNK data_ov021_02231e60;
extern M2C_UNK data_ov021_02231e80;
extern M2C_UNK data_ov021_022320f8;

void func_ov021_0222756c(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r1;
    s32 var_r6;
    s32 var_r6_2;
    void *var_r4;
    void *var_r4_2;
    void *var_r4_3;
    void *var_r5;
    void *var_r5_2;
    s32 var_r5_3;

    var_r6 = 0;
    var_r4 = arg0;
    var_r5 = arg0 + 0x1C;
    do {
        if (M2C_FIELD(var_r4, u8 *, 0x38) != 0) {
            func_020af480(var_r5, *(PAIR8 *) (&data_ov021_02231e80));
        } else {
            func_020af454(var_r5);
        }
        var_r6 += 1;
        var_r4 += 0xD0;
        var_r5 += 0xD0;
    } while (var_r6 < 0xC);
    var_r6_2 = 0;
    var_r4_2 = arg0;
    var_r5_2 = arg0 + 0x9DC;
    do {
        if (M2C_FIELD(var_r4_2, u8 *, 0x9FC) != 0) {
            func_020af480(var_r5_2, *(PAIR8 *) (&data_ov021_022320f8));
        }
        var_r6_2 += 1;
        var_r4_2 += 0xF4;
        var_r5_2 += 0xF4;
    } while (var_r6_2 < 0xA);
    var_r5_3 = 0;
    var_r4_3 = arg0 + 0x1D64;
    do {
        func_020af454(var_r4_3);
        if (func_020b5ac8(var_r4_3 + 0x1C) != 0) {
            func_020a86d8(&data_021ec7a8, var_r4_3 + 0x1C);
        }
        var_r5_3 += 1;
        var_r4_3 += 0x3C;
    } while (var_r5_3 < 0xA);
    M2C_FIELD(arg0, s32 *, 0x1FD0) = 0;
    func_020af454(arg0 + 0x21B0);
    if (func_020b5ac8(arg0 + 0x21F8) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x21F8);
    }
    func_020af454(arg0 + 0x21FC);
    if (func_020b5ac8(arg0 + 0x2244) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x2244);
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov021_02231e60));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_02231e58));
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1FDC);
    func_ov021_022276c4(arg0 + 0x1A64, temp_r1, sp14, spC, M2C_FIELD(arg0, s32 *, 0x1FE0),
                        M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x200C), M2C_FIELD(arg0, s32 *, 0x21A4));
    func_01ff80e0((*(s32 *) spC), spC);
    func_01ff80e0((*(s32 *) sp14), sp14);
}
