#include "m2c.h"

void func_02083c54();
s32 func_02083420();
void func_02088ef4();
void func_020a64c8();
void func_02004f30();
extern M2C_UNK data_020fbcd0;
extern M2C_UNK data_020fe578;

s32 func_020a6fec(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fbcd0;
    func_02083c54(&data_020fe578, 8, 0, 1, 1);
    func_02083420(&data_020fe578, 8, 0);
    func_02088ef4(arg0 + 0x10);
    func_020a64c8(arg0);
    func_02004f30(arg0);
    return arg0;
}
