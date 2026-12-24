#include "m2c.h"

void func_02083c54();
s32 func_02083420();
extern M2C_UNK data_020fe578;

void func_020952c8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        return;
    }
    func_02083c54(&data_020fe578, 0, 5, 1, 1);
    func_02083420(&data_020fe578, 0, 5);
    func_02083c54(&data_020fe578, 0, 6, 1, 1);
    func_02083420(&data_020fe578, 0, 6);
}
