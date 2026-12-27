#include "m2c.h"
extern s32 data_021ca0b8;
void func_021441d0(s32, void *, void *, u32, s32, s32);
void func_02144478(void *, void *, u32);
void func_0214209c(void *src, u32 off, u32 size) {
    if (data_021ca0b8 != -1) {
        func_021441d0(data_021ca0b8, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_02144478(src, (void *) (0x068A0000 + off), size);
}
