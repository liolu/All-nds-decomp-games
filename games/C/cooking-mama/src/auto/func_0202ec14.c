/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_0202ed18();
s32 func_02073a60();
void func_020758fc();
void func_020756fc();
s32 func_02073a10();
extern M2C_UNK data_020afad8;
extern M2C_UNK data_020afad9;
extern M2C_UNK data_020afadb;
extern M2C_UNK data_020afadc;
extern M2C_UNK data_02100ba4;
extern s32 data_02100ba8;
extern s32 data_02100bb4;

void func_0202ec14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r2;
    u8 temp_r1;

    if (arg0 >= 0x7E) {
        return;
    }
    if (arg0 < 0) {
        return;
    }
    func_0202ed18();
    if (func_02073a60(0xA) >= 0xE) {
        return;
    }
    var_r2 = 0;
    if (data_02100bb4 != 0) {
    loop_7:
        if (arg0 == (&data_02100bb4)[var_r2]) {
            return;
        }
        var_r2 += 1;
        if ((&data_02100bb4)[var_r2] == 0) {
            goto block_10;
        }
        goto loop_7;
    }
block_10:
    temp_r4                  = arg0 * 5;
    (&data_02100bb4)[var_r2] = arg0;
    temp_r1                  = *(u8 *) ((s8 *) &data_020afad9 + temp_r4);
    if (temp_r1 == 0) {
        func_020758fc(&data_02100ba4, temp_r1, (s32) * (u8 *) ((s8 *) &data_020afadb + temp_r4));
    } else {
        func_020756fc((s32) * (u8 *) ((s8 *) &data_020afad8 + temp_r4), data_02100ba8);
        func_020758fc(&data_02100ba4, (s32) * (u8 *) ((s8 *) &data_020afad9 + temp_r4),
                      (s32) * (u8 *) ((s8 *) &data_020afadb + temp_r4));
    }
    func_02073a10(&data_02100ba4, (s32) * (u8 *) ((s8 *) &data_020afadc + temp_r4));
}
