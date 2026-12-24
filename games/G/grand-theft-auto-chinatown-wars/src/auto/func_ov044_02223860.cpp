/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364(...);
void func_020a80cc(...);
void func_020ad988(...);
void func_01fff558(...);
void func_020adb90(...);
void func_02002a58(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov044_022254a8;
extern M2C_UNK data_ov044_022254b0;

void func_ov044_02223860(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0x12C, 0, 1, 1, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_020ad988(&data_021ec67c, 2, 0, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov044_022254b0));
    func_020adb90(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov044_022254a8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp10);
    func_02002a58(sp10);
}
}
