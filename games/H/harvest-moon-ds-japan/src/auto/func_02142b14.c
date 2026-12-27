#include "m2c.h"
extern s32 data_021c25a0;
void func_02145818(s32, void *, void *, u32, s32, s32);
void func_02145b04(void *, void *, u32);
void func_02142b14(void *src, u32 off, u32 size) {
    if (data_021c25a0 != -1) {
        func_02145818(data_021c25a0, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_02145b04(src, (void *) (0x068A0000 + off), size);
}
