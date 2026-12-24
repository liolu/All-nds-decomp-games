/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_ov105_022225c0(...);
void func_020b400c(...);
void func_020a3818(...);
void func_ov105_0222267c(...);
void func_020a2660(...);
void func_01fff558(...);
void func_ov105_02222750(...);
void func_02002a58(...);
extern M2C_UNK data_ov105_0222bdf8;
extern M2C_UNK data_ov105_0222c808;
extern M2C_UNK data_ov105_0222d504;

void func_ov105_02222604(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020af454(arg0);
    func_ov105_022225c0(&data_ov105_0222d504);
    func_020b400c(sp18, arg0 + 0x48);
    func_020a3818(sp20, &data_ov105_0222bdf8);
    func_ov105_0222267c(&data_ov105_0222d504, sp18, sp20, 0, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c808));
    func_ov105_02222750(&data_ov105_0222d504, sp10, 0x12C, 0, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
