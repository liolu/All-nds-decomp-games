#include "m2c.h"

void func_020b3a2c();
s32 func_020977d4();
void func_020b3bc0();
void func_020b3bf0();
void func_020b3c28();
void func_020b3b0c();
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_0211020c;

void func_02033570(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_020b3a2c(&data_020fe2d4, 0, (s32) (s16) arg2, 0);
        if ((func_020977d4(&data_0211020c, 0) != 0) && (arg2 == 5)) {
            func_020b3bc0(&data_020fe2d4, 3);
            func_020b3bc0(&data_020fe2d4, 4);
        } else {
            func_020b3bf0(&data_020fe2d4, 3);
            func_020b3bf0(&data_020fe2d4, 4);
        }
        if (arg2 == 5) {
            func_020b3bc0(&data_020fe2d4, 7);
        } else {
            func_020b3bc0(&data_020fe2d4, 8);
        }
        func_020b3c28(&data_020fe2d4);
        return;
    }
    func_020b3b0c(&data_020fe2d4);
}
