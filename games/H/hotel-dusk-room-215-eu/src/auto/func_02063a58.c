#include "m2c.h"

s32 func_020992cc();
void func_020b5870();
void func_020b58a0();
void func_020b58d8();
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02113694;

void func_02063a58(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x16C) == 0) {
        if (func_020992cc(&data_02113694, 0) != 0) {
            func_020b5870(&data_021012b4, 3);
            func_020b5870(&data_021012b4, 4);
        } else {
            func_020b58a0(&data_021012b4, 3);
            func_020b58a0(&data_021012b4, 4);
        }
        func_020b5870(&data_021012b4, 7);
    } else {
        func_020b5870(&data_021012b4, 8);
        func_020b58a0(&data_021012b4, 3);
        func_020b58a0(&data_021012b4, 4);
    }
    func_020b58d8(&data_021012b4);
}
