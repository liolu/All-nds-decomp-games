/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020adcd8();        /* extern */
s32 func_ov081_02224ab0();               /* extern */
s32 func_ov081_02224abc();                    /* extern */
s32 func_ov081_02224cb8();                          /* extern */
s32 func_ov081_022250f0();                          /* extern */
M2C_UNK func_ov081_02225124();        /* extern */
M2C_UNK func_ov081_02225140();        /* extern */
M2C_UNK func_ov081_022258a8();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov081_022285a8;
extern M2C_UNK data_ov081_022285b0;
extern M2C_UNK data_ov081_022285b8;
extern M2C_UNK data_ov081_022288e0;
extern M2C_UNK data_ov081_022288e8;

void func_ov081_02225768(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x839) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x839) = 1U;
    } else {
        func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1, 1, 1);
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov081_022288e8));
    func_020adcd8(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov081_022288e0));
    func_020ace08(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov081_022285b8));
    func_ov081_022258a8(arg0 + 0x620, sp20);
    func_02002a58(sp20);
    var_r4 = 0;
    if (func_ov081_02224abc(arg0 + 0x1F0) > 0) {
        do {
            func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
            if (func_ov081_022250f0() != 0) {
                func_ov081_02224ab0(arg0 + 0x1F0, var_r4);
                if (func_ov081_02224cb8() != 0) {
                    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov081_022285b0));
                    func_ov081_02225124(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp18);
                    func_02002a58(sp18);
                    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_022285a8));
                    func_ov081_02225140(func_ov081_02224ab0(arg0 + 0x1F0, var_r4), sp10);
                    func_02002a58(sp10);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov081_02224abc(arg0 + 0x1F0));
    }
}
