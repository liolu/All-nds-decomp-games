#include "m2c.h"
extern s32 data_021bf4a4;
void func_02139c00(s32, void *, void *, u32, s32, s32);
void func_02139ea8(void *, void *, u32);
void func_02137a74(void *src, u32 off, u32 size) {
    if (data_021bf4a4 != -1) {
        func_02139c00(data_021bf4a4, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_02139ea8(src, (void *) (0x068A0000 + off), size);
}
