#include "m2c.h"

M2C_UNK func_0200f8d4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov122_0204e6d0();                      /* extern */
M2C_UNK func_ov122_0204e74c();                      /* extern */
extern s32 data_ov122_0205ea20;

typedef struct {
    u8 pad[0xDF4];
    s32 arr[14];
} Data65604;

extern Data65604 data_ov122_02061504;

void func_ov122_0204e674(void) {
    s32 i;

    func_ov122_0204e6d0();
    func_ov122_0204e74c();
    func_0200f8d4(0, -1, data_ov122_0205ea20);
    for (i = 0; i < 0xE; i++) {
        func_0200f8d4(0, -1, data_ov122_02061504.arr[i]);
    }
}
