#include "m2c.h"
extern u8 data_027e0000[];
void func_02142534(void) {
    *(u32 *) ((u32) data_027e0000 + 0x3f7c)                                      = 0xfddb597d;
    *(u32 *) ((u32) data_027e0000 + 0x3f80 - (s32) (data_027e0000 - 0x027dfc00)) = 0x7bf9dd5b;
}
