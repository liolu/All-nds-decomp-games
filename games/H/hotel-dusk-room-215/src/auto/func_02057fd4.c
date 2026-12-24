#include "m2c.h"

s32 func_01ff98f8();
void func_02083c54();
s32 func_02083420();
extern M2C_UNK data_020fe578;

void func_02057fd4(void *arg0) {
    func_01ff98f8(arg0 + 4);
    func_02083c54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0, 1, 1);
    func_02083420(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 0);
    func_02083c54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 2, 1, 1);
    func_02083420(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 2);
    func_02083c54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1, 1, 1);
    func_02083420(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 1);
    func_02083c54(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3, 1, 1);
    func_02083420(&data_020fe578, (s32) M2C_FIELD(arg0, s16 *, 0x130), 3);
}
