/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021ca0b8;
void func_02144074(s32, void *, void *, u32);
void func_02144478(void *, void *, u32);
void func_021417dc(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06600000;
    if (data_021ca0b8 != -1 && size > 0x30) {
        func_02144074(data_021ca0b8, src, base + off, size);
        return;
    }
    func_02144478(src, base + off, size);
}
