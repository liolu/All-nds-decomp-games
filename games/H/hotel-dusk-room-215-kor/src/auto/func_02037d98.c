#include "m2c.h"

s32 func_02082270();
void func_02098a60();
void func_020841cc();
void func_020051ec();
void func_020bff48();
extern u8 data_0210c074[];
extern s16 data_02104afc[];
extern u8 data_020fe9bc[];
extern u8 data_020fdcb8[];

s32 func_02037d98(void) {
    if (!func_02082270(data_0210c074, 0) || !func_02082270(data_0210c074, 1)) {
        return 0;
    }
    if (data_02104afc[3] != 0) {
        func_02098a60(data_02104afc, data_02104afc[3], -1);
        data_02104afc[3] = 0;
    }
    func_020841cc(data_020fe9bc, 0);
    func_020841cc(data_020fe9bc, 2);
    func_020841cc(data_020fe9bc, 3);
    func_020841cc(data_020fe9bc, 4);
    func_020841cc(data_020fe9bc, 5);
    func_020841cc(data_020fe9bc, 6);
    func_020841cc(data_020fe9bc, 7);
    func_020841cc(data_020fe9bc, 8);
    func_020841cc(data_020fe9bc, 9);
    func_020051ec(data_020fdcb8, 1, 9, 0xD);
    func_020bff48();
    *(volatile u32 *) 0x04000540 = 0;
    return 1;
}
