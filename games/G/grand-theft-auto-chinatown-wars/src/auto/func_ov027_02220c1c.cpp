/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3b24(...);
void func_020ab644(...);
void func_020a2a3c(...);
s32 func_020a1988(...);
void func_020a2244(...);
void func_02002a58(...);
void func_020be378(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov027_02220c1c(void) {
    s32 sp4[2];

    func_020a3b24(1, 1);
    func_020ab644(&data_021ebfe3, 1);
    func_020a2a3c(sp4, 0, 0);
    func_020a2244(func_020a1988(0), 0xF, sp4, 1, 1);
    func_02002a58(sp4);
    func_020be378(&data_021ebfe9, 0, 5, 0);
}
}
