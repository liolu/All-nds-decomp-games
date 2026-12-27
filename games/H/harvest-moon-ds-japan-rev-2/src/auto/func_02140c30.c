#include "m2c.h"
extern s32 data_021c09a0;
void func_0214397c(s32, void *, void *, u32, s32, s32);
void func_02143c80(void *, void *, u32);
void func_02140c30(void *src, u32 off, u32 size) {
    if (data_021c09a0 != -1) {
        func_0214397c(data_021c09a0, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_02143c80(src, (void *) (0x068A0000 + off), size);
}
