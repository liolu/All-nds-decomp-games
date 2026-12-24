/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov100_02223e54(...);
void func_020a3818(...);
void func_ov100_02223e60(...);
void func_ov100_02223e78(...);
void func_01fff558(...);
void func_ov100_02223f28(...);
void func_02002a58(...);
extern M2C_UNK data_ov100_02228758;
extern M2C_UNK data_ov100_02228818;
extern M2C_UNK data_ov100_02228824;
extern M2C_UNK data_ov100_02228830;
extern M2C_UNK data_ov100_0222883c;
extern M2C_UNK data_ov100_02229060;
extern M2C_UNK data_ov100_022296c0;

void func_ov100_02223da8(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_ov100_02223e54(&data_ov100_022296c0, arg0, arg0 + 0x34);
    func_020a3818(sp48, &data_ov100_02228758);
    func_ov100_02223e60(&data_ov100_022296c0, sp48, 0x113);
    func_020a3818(sp30, &data_ov100_02228824);
    func_020a3818(sp3C, &data_ov100_02228818);
    func_ov100_02223e78(&data_ov100_022296c0, sp3C, sp30);
    func_020a3818(sp18, &data_ov100_0222883c);
    func_020a3818(sp24, &data_ov100_02228830);
    func_ov100_02223e78(&data_ov100_022296c0, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02229060));
    func_ov100_02223f28(&data_ov100_022296c0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
