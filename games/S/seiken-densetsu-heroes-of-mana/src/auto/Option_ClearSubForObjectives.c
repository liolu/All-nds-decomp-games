#include "m2c.h"

M2C_UNK Option_CopySubOam(M2C_UNK, M2C_UNK);
M2C_UNK Option_ClearOamBuffer();

typedef struct {
    u8 pad[0x85C];
    u32 lo : 18;
    u32 flag : 1;
    u32 hi : 13;
} S;

extern S data_ov115_020e4220;

void Option_ClearSubForObjectives(void) {
    M2C_FIELD(&data_ov115_020e4220, s32 *, 4)   = 1;
    M2C_FIELD(&data_ov115_020e4220, s32 *, 0xC) = 0x200;
    Option_ClearOamBuffer();
    Option_CopySubOam(0, 0x400);
    if (data_ov115_020e4220.flag) {
        data_ov115_020e4220.flag = 0;
    }
}
