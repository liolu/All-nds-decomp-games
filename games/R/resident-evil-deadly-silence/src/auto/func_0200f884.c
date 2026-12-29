/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0200f7f0(s32);
void func_020ff5cc(void);
void func_020ff9d0(s32);
void func_021060e8(u32, void *, u32);

static inline void CpuFillFast(void *dest, u32 data, u32 size) {
    volatile u32 value = data;
    func_021060e8(value, dest, size);
}

static inline void CpuClearFast(void *dest, u32 size) {
    CpuFillFast(dest, 0, size);
}

void func_0200f884(void) {
    func_0200f7f0(0);
    func_020ff9d0(0x1FF);
    CpuClearFast((void *) 0x06800000, 0xA4000);
    CpuClearFast((void *) 0x05000000, 0x400);
    CpuClearFast((void *) 0x05000400, 0x400);
    CpuFillFast((void *) 0x07000000, 0xC0, 0x400);
    CpuFillFast((void *) 0x07000400, 0xC0, 0x400);
    func_020ff5cc();
}
