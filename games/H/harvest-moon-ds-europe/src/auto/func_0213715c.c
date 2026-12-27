/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021bf4a4;
void func_02139aa4(s32, void *, void *, u32);
void func_02139ea8(void *, void *, u32);
void func_0213715c(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06400000;
    if (data_021bf4a4 != -1 && size > 0x30) {
        func_02139aa4(data_021bf4a4, src, base + off, size);
        return;
    }
    func_02139ea8(src, base + off, size);
}
