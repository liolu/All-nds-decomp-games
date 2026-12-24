/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov101_02223ca0(...);
void func_020a3818(...);
void func_ov101_02223cac(...);
void func_ov101_02223cc4(...);
void func_01fff558(...);
void func_ov101_02223d74(...);
void func_02002a58(...);
extern M2C_UNK data_ov101_0222b748;
extern M2C_UNK data_ov101_0222b754;
extern M2C_UNK data_ov101_0222b720;
extern M2C_UNK data_ov101_0222c468;
extern M2C_UNK data_ov101_0222cce0;

void func_ov101_02223c1c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_ov101_02223ca0(&data_ov101_0222cce0, arg0, arg0 + 0x34);
    func_020a3818(sp30, &data_ov101_0222b720);
    func_ov101_02223cac(&data_ov101_0222cce0, sp30, 0x0);
    func_020a3818(sp18, &data_ov101_0222b754);
    func_020a3818(sp24, &data_ov101_0222b748);
    func_ov101_02223cc4(&data_ov101_0222cce0, sp24, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c468));
    func_ov101_02223d74(&data_ov101_0222cce0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
