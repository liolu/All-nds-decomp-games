/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* DGT_Hash1GetDigest_R from https://github.com/7ucina/acww-decomp src/autoload_2/unk_0211a8d4.c (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed long long s64 __attribute__((aligned(4)));
typedef unsigned long long u64 __attribute__((aligned(4)));
typedef struct {
    u32 a, b, c, d;
    u64 total;
    u8 buffer[64];
} MD5Context;
extern u8 data_02037938[1];
extern void MI_CpuFill8(void *dest, u32 data, u32 size);
extern void MI_CpuCopy8(const void *src, void *dest, u32 size);
extern void DGT_Hash1SetSource(MD5Context *ctx, const void *data, u32 len);
extern void DGT_Hash1GetDigest_R(u8 *out, MD5Context *ctx);
extern void DGT_Hash1ProcessBlock(MD5Context *ctx);
static inline void MI_CpuClear8(void *dest, u32 size) {
    MI_CpuFill8(dest, 0, size);
}
void DGT_Hash1GetDigest_R(u8 *out, MD5Context *ctx) {
    u64 t = ctx->total << 3;
    u32 idx;
    u32 room;
    DGT_Hash1SetSource(ctx, data_02037938, 1);
    idx  = (u32) (ctx->total & 63);
    room = 64 - idx;
    if (room < 8) {
        MI_CpuClear8(ctx->buffer + idx, room);
        DGT_Hash1ProcessBlock(ctx);
        idx  = 0;
        room = 64;
    }
    if (room > 8) {
        MI_CpuClear8(ctx->buffer + idx, room - 8);
    }
    *(u32 *) (ctx->buffer + 56) = (u32) t;
    *(u32 *) (ctx->buffer + 60) = (u32) (t >> 32);
    DGT_Hash1ProcessBlock(ctx);
    MI_CpuCopy8(ctx, out, 16);
    MI_CpuClear8(ctx, 88);
}
void DGT_Hash1ProcessBlock(MD5Context *ctx);
extern u8 data_02037938[1];
