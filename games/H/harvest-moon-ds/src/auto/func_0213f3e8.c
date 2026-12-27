/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern u8 data_027e0000[];
extern u8 data_027e0008[];
s32 func_02141124(void);
void func_02141138(s32);
void func_0214010c(void *);
void func_0213f3e8(s32 clear, u32 mask) {
    s32 e = func_02141124();
    if (clear) {
        *(u32 *) ((u32) data_027e0000 + 0x3FF8) &= ~mask;
    }
    func_02141138(e);
    while (!(mask & *(u32 *) ((u32) data_027e0000 + 0x3FF8))) {
        func_0214010c(data_027e0008 - 8);
    }
}
