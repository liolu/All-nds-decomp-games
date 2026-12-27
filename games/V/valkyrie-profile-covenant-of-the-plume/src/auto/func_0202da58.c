/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02010194(const void *src, void *dst, u32 size);
void *func_0202dbb4(void);
u32 func_0202dbe8(void *ctx, u8 *src, u32 srcSize, u8 *dst, u32 dstSize);
void func_0202dbcc(void *ctx);

typedef struct {
    u8 pad_00[0x10];
    u8 header[0x100];
} Obj;

s64 func_0202da58(Obj *self, u8 *src, s64 srcSize, u8 *dst, s64 dstSize) {
    void *ctx;
    u32 size;

    func_02010194(self->header, src + (s32) (srcSize - 0x100), 0x100);
    ctx  = func_0202dbb4();
    size = func_0202dbe8(ctx, src, srcSize - 0x100, dst + 0x100, dstSize - 0x100);
    func_0202dbcc(ctx);
    if (size != 0) {
        func_02010194(dst, self->header, 0x100);
        size += 0x100;
    }
    return size;
}
