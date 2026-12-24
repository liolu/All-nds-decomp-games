#include "m2c.h"

s32 func_020977cc();
void func_020b3894();
void func_020b38c4();
void func_020b38fc();
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_0211018c;

void func_02062b68(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x16C) == 0) {
        if (func_020977cc(&data_0211018c, 0) != 0) {
            func_020b3894(&data_020fddd4, 3);
            func_020b3894(&data_020fddd4, 4);
        } else {
            func_020b38c4(&data_020fddd4, 3);
            func_020b38c4(&data_020fddd4, 4);
        }
        func_020b3894(&data_020fddd4, 7);
    } else {
        func_020b3894(&data_020fddd4, 8);
        func_020b38c4(&data_020fddd4, 3);
        func_020b38c4(&data_020fddd4, 4);
    }
    func_020b38fc(&data_020fddd4);
}
