/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02007750(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200dc58(M2C_UNK, void *, M2C_UNK, s32); /* extern */
M2C_UNK func_0200f530(M2C_UNK);                     /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020646f8(void *);                      /* extern */
extern M2C_UNK func_0206041c;

void func_02060474(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0) {
        func_0200dc58(0x29, M2C_FIELD(temp_r4, void **, 0x18), 0, M2C_FIELD(temp_r4, s32 *, 0x1C));
        func_0200dc58(0x12, temp_r4 + 0x20, 0x4200, 0x200);
        func_0200dc58(0x1F, temp_r4 + 0x220, 0, 0x800);
        func_020646f8(arg0);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x14) {
        func_0200f530(0xF);
        func_02007750(3, -0x10, 1, 1);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x50) {
        func_0200f684(0x44, 0);
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x80);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x140) {
        func_0200f684(0x44, 2);
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x100);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x230) {
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x1000);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x244) {
        M2C_FIELD(temp_r4, s32 *, 0x5AD8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x10000);
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0206041c;
    }
    M2C_FIELD(temp_r4, s32 *, 0x5AD8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD8) + 1);
}
