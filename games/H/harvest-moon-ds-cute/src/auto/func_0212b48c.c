#include "m2c.h"
extern s32 data_021cddc8;
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022d07a0;
void func_0212d6b0(s32, void *, void *, u32, s32, s32);
void func_0212d958(void *, void *, u32);
void func_0212b48c(void *src, s32 off, u32 size) {
    void *dst = (void *) (data_022d07a0.b + off - data_022d07a0.c);
    if (data_021cddc8 != -1) {
        func_0212d6b0(data_021cddc8, src, dst, size, 0, 0);
        return;
    }
    func_0212d958(src, dst, size);
}
