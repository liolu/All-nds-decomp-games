#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 depth;
    u8 unk_0C[0x10];
    u8 changed;
    u8 unk_1D[3];
} Weight;

typedef struct {
    u8 unk_000[0x358];
    Weight weights[6];
} Scale;

typedef struct {
    s32 index;
    s32 y;
} Entry;

/* clz has no C form in this compiler: the ROM has it inline twice, so the SDK helper was inline assembly. */
static inline u32 CountLeadingZeros(u32 x) {
    asm { clz x, x }
    return x;
}
f32 func_ov018_021fe6e8(Scale *self, f32 x);
void func_ov018_021fe6e4(Scale *self);
s32 func_ov018_021fe3e0(void *a, void *b);
f32 func_0202624c(void *range, f32 x, f32 low, f32 high);
void *func_02004ec8(u32 size);
void func_020c37e8(void *dst, s32 value, u32 size);
void func_020cc2b8(void *base, u32 count, u32 size, s32 (*compare)(void *, void *), void *work);

static inline s32 Log2(u32 value) {
    return 31 - (s32) CountLeadingZeros(value);
}
static inline u32 GetSortWorkSize(u32 count, u32 size) {
    u32 n = count;
    return Log2(n) <= 0 ? size : (Log2(n) + 1) * size * 2;
}

#define TO_FX(e) ((s32) ((e) > 0.0f ? 0.5f + 4096.0f * (e) : 4096.0f * (e) - 0.5f))

void func_ov018_021fe404(Scale *self, s32 index) {
    f32 x;
    f32 y;
    s32 i;
    s32 k;
    void *work;
    u32 size;
    Entry entries[6];

    x                      = (f32) self->weights[index].x / 4096.0f;
    y                      = (f32) self->weights[index].y / 4096.0f;
    x                      = func_ov018_021fe6e8(self, x);
    y                      = func_ov018_021fe6e8(self, y);
    self->weights[index].x = TO_FX(x);
    self->weights[index].y = TO_FX(func_0202624c((u8 *) self + 0xC, func_ov018_021fe6e8(self, y), -2.4f, 2.4f));
    size                   = GetSortWorkSize(6, 4);
    work                   = func_02004ec8(size * 2 - size);
    if (work != 0) {
        func_020c37e8(entries, 0, sizeof(entries));
        for (i = 0; i < 6; i++) {
            entries[i].index = i;
            entries[i].y     = self->weights[i].depth;
        }
        func_020cc2b8(entries, 6, sizeof(Entry), func_ov018_021fe3e0, work);
        for (k = 0; k < 6; k++) {
            self->weights[entries[k].index].depth = TO_FX(5.0f - 0.1f * (f32) (6 - k));
        }
    }
    self->weights[index].changed = 1;
    func_ov018_021fe6e4(self);
}
