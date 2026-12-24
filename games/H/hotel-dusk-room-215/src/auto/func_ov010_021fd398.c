#include "m2c.h"

void func_02083c54();
s32 func_02083420();
extern M2C_UNK data_020fe578;

void func_ov010_021fd398(void) {
    func_02083c54(&data_020fe578, 6, 0xA, 1, 1);
    func_02083420(&data_020fe578, 6, 0xA);
    func_02083c54(&data_020fe578, 6, 0xB, 1, 1);
    func_02083420(&data_020fe578, 6, 0xB);
}
