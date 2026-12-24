/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8308(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222df00;

void func_ov108_0222b924(s32 arg0) {
    s32 sp10[2];

    func_020a8308(&data_021ec7a8, 0x45, 0x4CE, 1, 0x5A, 1, 1, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222df00));
    func_020b61e8(&data_021ebfe2, 0x5A, sp10);
    func_02002a58(sp10);
}
}
