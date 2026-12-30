#include "m2c.h"

void func_020b4e8c();
s32 func_02099230();
void func_020b5020();
void func_020b5050();
void func_020b5088();
void func_020b4f6c();
extern M2C_UNK data_020fe218;
extern M2C_UNK data_021105f8;

void func_0203397c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_020b4e8c(&data_020fe218, 0, (s32) (s16) arg2, 0);
        if ((func_02099230(&data_021105f8, 0) != 0) && (arg2 == 5)) {
            func_020b5020(&data_020fe218, 3);
            func_020b5020(&data_020fe218, 4);
        } else {
            func_020b5050(&data_020fe218, 3);
            func_020b5050(&data_020fe218, 4);
        }
        if (arg2 == 5) {
            func_020b5020(&data_020fe218, 7);
        } else {
            func_020b5020(&data_020fe218, 8);
        }
        func_020b5088(&data_020fe218);
        return;
    }
    func_020b4f6c(&data_020fe218);
}
