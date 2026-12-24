/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020073e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02007508(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02007750(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200dc58(M2C_UNK, void *, M2C_UNK, s32); /* extern */
M2C_UNK func_0200f530(M2C_UNK);                     /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02063d0c(void *);                      /* extern */
M2C_UNK func_020646f8(void *);                      /* extern */
M2C_UNK func_02064d10(void *);                      /* extern */
M2C_UNK func_020652d8();                            /* extern */
extern M2C_UNK func_0206041c;

void func_020605c0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0) {
        func_020652d8(arg0);
        func_02063d0c(arg0);
        func_020646f8(arg0);
        func_02064d10(arg0);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 4);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0) {
        func_02007750(3, -0x10, 1, 1);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x3C) {
        func_0200f684(0x44, 4);
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 8);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x94) {
        func_0200f684(0x44, 3);
        func_020073e4(1, 0, 2, 1);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0xC4) {
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x10);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0xC4) {
        func_0200dc58(0x29, M2C_FIELD(temp_r4, void **, 0x18), 0, M2C_FIELD(temp_r4, s32 *, 0x1C));
        func_0200dc58(0x12, temp_r4 + 0x20, 0x4200, 0x200);
        func_0200dc58(0x1F, temp_r4 + 0x220, 0, 0x800);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0xE2) {
        func_02007508(1, 0x10, 2, 1);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x108) {
        func_0200f530(0xF);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x176) {
        func_0200f684(0x44, 0);
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x40);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x19E) {
        func_0200f684(0x44, 0);
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x80);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD8) == 0x28E) {
        func_0200f684(0x44, 2);
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x100);
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x5AD4) & 0x8000) {
        M2C_FIELD(temp_r4, s32 *, 0x5AD8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x5AD4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD4) | 0x10000);
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0206041c;
    }
    M2C_FIELD(temp_r4, s32 *, 0x5AD8) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5AD8) + 1);
}
