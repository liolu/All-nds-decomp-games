#include "m2c.h"
extern u8 data_027e0000[];
extern u8 data_027e0008[];
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_02142e64(void *);
void func_02142140(s32 clear, u32 mask) {
    s32 e = func_02143e7c();
    if (clear) {
        *(u32 *) ((u32) data_027e0000 + 0x3FF8) &= ~mask;
    }
    func_02143e90(e);
    while (!(mask & *(u32 *) ((u32) data_027e0000 + 0x3FF8))) {
        func_02142e64(data_027e0008 - 8);
    }
}
