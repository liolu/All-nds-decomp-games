/* compiler: 1.2/b56 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021c09a0;
void func_02143b2c(s32, void *, void *, u32);
void func_02143c80(void *, void *, u32);
void func_021416cc(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06400000;
    if (data_021c09a0 != -1 && size > 0x30) {
        func_02143b2c(data_021c09a0, src, base + off, size);
        return;
    }
    func_02143c80(src, base + off, size);
}
