#include "m2c.h"

void func_020b3700();
s32 func_020977cc();
void func_020b3894();
void func_020b38c4();
void func_020b38fc();
void func_020b37e0();
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_0211018c;

void func_0203346c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_020b3700(&data_020fddd4, 0, (s32) (s16) arg2, 0);
        if ((func_020977cc(&data_0211018c, 0) != 0) && (arg2 == 5)) {
            func_020b3894(&data_020fddd4, 3);
            func_020b3894(&data_020fddd4, 4);
        } else {
            func_020b38c4(&data_020fddd4, 3);
            func_020b38c4(&data_020fddd4, 4);
        }
        if (arg2 == 5) {
            func_020b3894(&data_020fddd4, 7);
        } else {
            func_020b3894(&data_020fddd4, 8);
        }
        func_020b38fc(&data_020fddd4);
        return;
    }
    func_020b37e0(&data_020fddd4);
}
