#include "m2c.h"

void func_02083c54();
s32 func_02083420();
extern M2C_UNK data_020fe578;

void func_020271c8(void *arg0) {
    func_02083c54(&data_020fe578, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), 1, 1);
    func_02083420(&data_020fe578, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
}
