#include "m2c.h"

s32 func_02099230();
void func_020b5020();
void func_020b5050();
void func_020b5088();
extern M2C_UNK data_020fe218;
extern M2C_UNK data_021105f8;

void func_02063730(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x16C) == 0) {
        if (func_02099230(&data_021105f8, 0) != 0) {
            func_020b5020(&data_020fe218, 3);
            func_020b5020(&data_020fe218, 4);
        } else {
            func_020b5050(&data_020fe218, 3);
            func_020b5050(&data_020fe218, 4);
        }
        func_020b5020(&data_020fe218, 7);
    } else {
        func_020b5020(&data_020fe218, 8);
        func_020b5050(&data_020fe218, 3);
        func_020b5050(&data_020fe218, 4);
    }
    func_020b5088(&data_020fe218);
}
