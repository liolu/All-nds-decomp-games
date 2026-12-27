#include "m2c.h"

M2C_UNK func_01ff8434();             /* extern */
M2C_UNK func_020196ec();             /* extern */
void *func_0201e334();                       /* extern */
void *func_02031020();                       /* extern */
M2C_UNK func_02040238();                         /* extern */
s32 func_0204025c();                             /* extern */
extern u8 data_0215cc66;
extern void *data_0215de24;

void func_0201284c(void) {
    void *temp_r0;

    if ((u32) ((u32) (M2C_FIELD(func_02031020(0x58), s32 *, 4) << 6) >> 0x1D) >= 5U) {
        M2C_FIELD(func_0201e334(0x58), s16 *, 0x58) = 1;
    } else if (func_0204025c(0x784) == 1) {
        M2C_FIELD(func_0201e334(0x58), s16 *, 0x58) = 0;
        func_02040238(0x784);
    } else if (func_0204025c(0x785) == 1) {
        if (M2C_FIELD(func_0201e334(0x58), u16 *, 0x58) != 0) {
            M2C_FIELD(func_0201e334(0x58), s16 *, 0x58) = 0;
        }
    } else if ((func_0204025c(0x787) == 1) && (M2C_FIELD(func_0201e334(0x58), u16 *, 0x58) == 0)) {
        M2C_FIELD(func_0201e334(0x58), s16 *, 0x58) = 1;
        func_020196ec(func_0201e334(0x58), 0xFF);
    }
    if (func_0204025c(0x77C) == 1) {
        M2C_FIELD(func_0201e334(0x48), s16 *, 0x58) = 1;
        func_02040238(0x77C);
        func_020196ec(func_0201e334(0x48), 0x7A);
    }
    if (func_0204025c(0x312) == 0) {
        return;
    }
    if (data_0215cc66 != 0) {
        return;
    }
    temp_r0                            = func_0201e334(0x5E);
    data_0215de24                      = temp_r0;
    M2C_FIELD(temp_r0, s16 *, 0x58)    = 1;
    M2C_FIELD(data_0215de24, s32 *, 0) = 0x6100;
    M2C_FIELD(data_0215de24, s32 *, 4) = 0x10400;
    func_01ff8434(data_0215de24 + 0x20, 7);
}
