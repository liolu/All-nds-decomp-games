#include "m2c.h"

void func_02083c54();
s32 func_02083420();
extern M2C_UNK data_020fe578;

void func_0205c5c0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 0) {
        func_02083c54(&data_020fe578, 0, 1, 1, 1);
        func_02083420(&data_020fe578, 0, 1);
        func_02083c54(&data_020fe578, 0, 2, 1, 1);
        func_02083420(&data_020fe578, 0, 2);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
