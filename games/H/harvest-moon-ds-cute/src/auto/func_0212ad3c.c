/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021cddc8;
void func_0212d554(s32, void *, void *, u32);
void func_0212d958(void *, void *, u32);
void func_0212ad3c(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06400000;
    if (data_021cddc8 != -1 && size > 0x30) {
        func_0212d554(data_021cddc8, src, base + off, size);
        return;
    }
    func_0212d958(src, base + off, size);
}
