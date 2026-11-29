#include "m2c.h"

M2C_UNK func_0200f8d4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov120_020e5aa8();                      /* extern */
extern M2C_UNK data_ov120_020ef160;

typedef struct {
    u8 pad[0xA18];
    s32 arr[11];
} Data46dc;

extern Data46dc data_ov120_020ef63c;

void func_ov120_020e5a14(void) {
    s32 i;

    func_ov120_020e5aa8();
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 0xC));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 4));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 0));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 8));
    for (i = 0; i < 0xB; i++) {
        func_0200f8d4(0, -1, data_ov120_020ef63c.arr[i]);
    }
}
