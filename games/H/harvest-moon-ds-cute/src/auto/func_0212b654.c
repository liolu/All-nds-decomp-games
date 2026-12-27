#include "m2c.h"
extern s32 data_021cddc8;
void func_0212d6b0(s32, void *, void *, u32, s32, s32);
void func_0212d958(void *, void *, u32);
void func_0212b654(void *src, u32 off, u32 size) {
    if (data_021cddc8 != -1) {
        func_0212d6b0(data_021cddc8, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_0212d958(src, (void *) (0x068A0000 + off), size);
}
