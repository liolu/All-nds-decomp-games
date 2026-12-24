/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8308();
s32 func_020c12ec();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222e828;
extern M2C_UNK data_ov074_0222e830;

void func_ov074_0222be20(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8308(&data_021ec7a8, 0x45, 0, 1, 0x5A, 1, 1, 0);
    if (func_020c12ec(&data_021ebfe9) == 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222e830));
        func_020b61e8(&data_021ebfe2, 0xB4, sp18);
        func_02002a58(sp18);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e828));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
