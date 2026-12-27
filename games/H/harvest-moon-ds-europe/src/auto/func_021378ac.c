#include "m2c.h"
extern s32 data_021bf4a4;
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022bf02c;
void func_02139c00(s32, void *, void *, u32, s32, s32);
void func_02139ea8(void *, void *, u32);
void func_021378ac(void *src, s32 off, u32 size) {
    void *dst = (void *) (data_022bf02c.b + off - data_022bf02c.c);
    if (data_021bf4a4 != -1) {
        func_02139c00(data_021bf4a4, src, dst, size, 0, 0);
        return;
    }
    func_02139ea8(src, dst, size);
}
