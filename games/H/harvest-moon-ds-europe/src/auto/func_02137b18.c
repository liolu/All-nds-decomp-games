#include "m2c.h"
extern u8 data_027e0000[];
extern u8 data_027e0008[];
s32 func_02139834(void);
void func_02139848(s32);
void func_0213881c(void *);
void func_02137b18(s32 clear, u32 mask) {
    s32 e = func_02139834();
    if (clear) {
        *(u32 *) ((u32) data_027e0000 + 0x3FF8) &= ~mask;
    }
    func_02139848(e);
    while (!(mask & *(u32 *) ((u32) data_027e0000 + 0x3FF8))) {
        func_0213881c(data_027e0008 - 8);
    }
}
