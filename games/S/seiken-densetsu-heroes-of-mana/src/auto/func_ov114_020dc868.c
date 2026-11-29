#include "m2c.h"

extern void *data_ov114_020e1160;
extern u8 data_ov114_020e11e8[];

void func_02014788(void *a);
s32 func_02014438(void *a, void *b);
void *func_0200f948(u32 a, s32 b, s32 c);
void func_020142b4(void *a, void *b, s32 c);
void func_02011140(void *a, void *b);
void func_0200f058(void *a, u32 b);
void func_02010e68(void *src, void *dst, u32 n);
void *func_0200ab0c(void);
void *func_0200aa4c(void);
void *func_0200aca0(void);
void *func_0200ab94(void);
void *func_0200ad20(void);
void *func_0200ac14(void);
void *func_0200adcc(void);
void func_0200f8d4(u32 a, s32 b, void *c);
s32 func_020143f0(void *a);

void func_ov114_020dc868(void) {
    u8 fs[0x48];
    void *buf;
    void *dst;
    u32 size;
    u32 usize;
    void *path;

    path = data_ov114_020e1160;
    func_02014788(fs);
    if (func_02014438(fs, path) == 0) {
        return;
    }
    size = *(u32 *) (fs + 0x28) - *(u32 *) (fs + 0x24);
    buf  = func_0200f948(0, -1, size);
    if (buf != NULL) {
        func_020142b4(fs, buf, size);
        usize = *(u32 *) buf >> 8;
        dst   = func_0200f948(0, -1, usize);
        if (dst != NULL) {
            func_02011140(buf, dst);
            func_0200f058(dst, usize);
            func_02010e68(dst, (void *) 0x5000000, 0x200);
            func_02010e68(dst, (void *) 0x5000400, 0x200);
            func_02010e68((u8 *) dst + 0x200, (void *) 0x5000200, 0x200);
            func_02010e68((u8 *) dst + 0x200, (void *) 0x5000600, 0x200);
            func_02010e68((u8 *) dst + 0x400, func_0200ab0c(), 0x8000);
            func_02010e68((u8 *) dst + 0x400, func_0200aa4c(), 0x8000);
            func_02010e68((u8 *) dst + 0x8400, (void *) 0x6400000, 0x8000);
            func_02010e68((u8 *) dst + 0x8400, (void *) 0x6600000, 0x8000);
            func_02010e68((u8 *) dst + 0x14C00, func_0200aca0(), 0x800);
            func_02010e68((u8 *) dst + 0x12400, func_0200ab94(), 0x800);
            func_02010e68((u8 *) dst + 0x14400, func_0200ad20(), 0x800);
            func_02010e68((u8 *) dst + 0x13C00, func_0200ac14(), 0x800);
            func_02010e68((u8 *) dst + 0x14C00, (u8 *) func_0200ad20() + 0x800, 0x800);
            func_02010e68((u8 *) dst + 0x12400, (u8 *) func_0200ac14() + 0x800, 0x800);
            func_02010e68((u8 *) dst + 0x14400, (u8 *) func_0200aca0() + 0x800, 0x800);
            func_02010e68((u8 *) dst + 0x13C00, (u8 *) func_0200ab94() + 0x800, 0x800);
            func_02010e68((u8 *) dst + 0x12C00, func_0200adcc(), 0x800);
            func_02010e68((u8 *) dst + 0x12C00, *(void **) (data_ov114_020e11e8 + 0x528), 0x800);
            func_02010e68((u8 *) dst + 0x11C00, *(void **) (data_ov114_020e11e8 + 0x52C), 0x800);
            func_02010e68((u8 *) dst + 0x13400, *(void **) (data_ov114_020e11e8 + 0x530), 0x800);
            func_0200f8d4(0, -1, dst);
        }
        func_0200f8d4(0, -1, buf);
    }
    func_020143f0(fs);
}
