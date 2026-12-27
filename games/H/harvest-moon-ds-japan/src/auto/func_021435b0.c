/* compiler: 1.2/b56 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021c25a0;
void func_021459bc(s32, void *, void *, u32);
void func_02145b04(void *, void *, u32);
void func_021435b0(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06400000;
    if (data_021c25a0 != -1 && size > 0x30) {
        func_021459bc(data_021c25a0, src, base + off, size);
        return;
    }
    func_02145b04(src, base + off, size);
}
