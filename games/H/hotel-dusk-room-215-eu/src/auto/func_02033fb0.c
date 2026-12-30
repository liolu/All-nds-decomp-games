#include "m2c.h"

void func_020b56dc();
s32 func_020992cc();
void func_020b5870();
void func_020b58a0();
void func_020b58d8();
void func_020b57bc();
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02113694;

void func_02033fb0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_020b56dc(&data_021012b4, 0, (s32) (s16) arg2, 0);
        if ((func_020992cc(&data_02113694, 0) != 0) && (arg2 == 5)) {
            func_020b5870(&data_021012b4, 3);
            func_020b5870(&data_021012b4, 4);
        } else {
            func_020b58a0(&data_021012b4, 3);
            func_020b58a0(&data_021012b4, 4);
        }
        if (arg2 == 5) {
            func_020b5870(&data_021012b4, 7);
        } else {
            func_020b5870(&data_021012b4, 8);
        }
        func_020b58d8(&data_021012b4);
        return;
    }
    func_020b57bc(&data_021012b4);
}
