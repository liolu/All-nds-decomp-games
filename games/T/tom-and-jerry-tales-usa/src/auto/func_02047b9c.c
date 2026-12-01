#include "m2c.h"

M2C_UNK func_02052510(s32, M2C_UNK, s32, M2C_UNK);
M2C_UNK func_02052ac8(M2C_UNK);
M2C_UNK func_02052c28(s32);
s32 func_02052c94();
M2C_UNK func_02056a58(void *);
M2C_UNK func_02056a70(void *);
M2C_UNK func_02047c10(void *);

void func_02047b9c(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_02052510(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02056a58(arg0 + 8);
        func_02056a70(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02052c94();
        func_02052ac8(1);
        func_02052c28(temp_r5);
    }
    func_02047c10(arg0);
}
