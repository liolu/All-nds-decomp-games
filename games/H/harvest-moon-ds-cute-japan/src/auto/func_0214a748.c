#include "m2c.h"
extern s32 data_021ed290;
void func_0214d1d8(s32, void *, void *, u32, s32, s32);
void func_0214d464(void *, void *, u32);
void func_0214a748(void *src, u32 off, u32 size) {
    if (data_021ed290 != -1) {
        func_0214d1d8(data_021ed290, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_0214d464(src, (void *) (0x068A0000 + off), size);
}
