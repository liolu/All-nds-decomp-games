/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov054_02223a3c(...);
void func_020b400c(...);
void func_020a3818(...);
s32 func_ov054_02223bb0(...);
void func_ov054_02223b88(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov054_02223c84(...);
void func_02002a58(...);
extern M2C_UNK data_ov054_02228714;
extern M2C_UNK data_ov054_02228798;
extern M2C_UNK data_ov054_02228da0;
extern M2C_UNK data_ov054_02229420;

void func_ov054_02223af4(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_ov054_02223a3c(&data_ov054_02229420);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp20, &data_ov054_02228798);
    func_020a3818(sp2C, &data_ov054_02228714);
    func_ov054_02223b88(&data_ov054_02229420, func_ov054_02223bb0(&data_ov054_02229420, sp18, sp2C, 0x5A, 0, 0x1E), sp20, 0x5A,
                        0);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_02228da0));
    func_ov054_02223c84(&data_ov054_02229420, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
