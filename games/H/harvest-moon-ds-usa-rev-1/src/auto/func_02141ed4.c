#include "m2c.h"
extern s32 data_021ca0b8;
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022c9c2c;
void func_021441d0(s32, void *, void *, u32, s32, s32);
void func_02144478(void *, void *, u32);
void func_02141ed4(void *src, s32 off, u32 size) {
    void *dst = (void *) (data_022c9c2c.b + off - data_022c9c2c.c);
    if (data_021ca0b8 != -1) {
        func_021441d0(data_021ca0b8, src, dst, size, 0, 0);
        return;
    }
    func_02144478(src, dst, size);
}
