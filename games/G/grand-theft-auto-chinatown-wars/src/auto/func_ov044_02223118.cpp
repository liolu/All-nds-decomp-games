/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_ov044_02223190(...);
s32 func_020a74f0(...);
void func_01fff558(...);
void func_ov044_02221dc0(...);
void func_02002a58(...);
void func_ov044_02222e6c(...);
void func_ov044_02222f84(...);
extern M2C_UNK data_ov044_02225708;
extern M2C_UNK data_ov044_02225718;
extern M2C_UNK data_ov044_02225a84;
extern M2C_UNK data_ov044_02225ac0;

void func_ov044_02223118(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454(arg0);
    func_ov044_02223190(&data_ov044_02225ac0);
    if (func_020a74f0(arg0 + 0x50) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov044_02225718));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov044_02225708));
        func_ov044_02221dc0(&data_ov044_02225a84, sp10, sp8, 1, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov044_02222e6c(arg0);
    func_ov044_02222f84(arg0);
}
}
