/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0204f240(u8, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_0204f5e4(u8, void *);                  /* extern */
M2C_UNK func_0204f914(u8, void *);                  /* extern */
extern u8 data_020d61b4;

void func_0204fbfc(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (data_020d61b4 == 0xFF) {
        return;
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        func_0204f914(M2C_FIELD(temp_r4, u8 *, 0), arg0);
        func_0204f5e4(M2C_FIELD(temp_r4, u8 *, 0), arg0);
        func_0204f240(M2C_FIELD(temp_r4, u8 *, 0), 4, 0, 0x15, arg0);
        func_0204f240(M2C_FIELD(temp_r4, u8 *, 0), 8, 0, 0, arg0);
        func_0204f240(M2C_FIELD(temp_r4, u8 *, 0), 0x10, 0, -0x15, arg0);
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (M2C_FIELD(temp_r4, u8 *, 1) | 1);
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (M2C_FIELD(temp_r4, u8 *, 1) | 2);
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0) {
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (M2C_FIELD(temp_r4, u8 *, 1) | 4);
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) == 8) {
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (M2C_FIELD(temp_r4, u8 *, 1) | 8);
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) == 0x10) {
        M2C_FIELD(temp_r4, u8 *, 1) = (u8) (M2C_FIELD(temp_r4, u8 *, 1) | 0x10);
    }
    if (M2C_FIELD(temp_r4, u8 *, 2) == 0x1F) {
        M2C_FIELD(arg0, s16 *, 0x20) = 1;
    }
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + 1);
}
