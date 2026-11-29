/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
typedef long long s64;

typedef int s32;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern s32 func_0200902c(const Vec *a, const Vec *b);

extern void VEC_CrossProduct(const Vec *a, const Vec *b, Vec *axb);

typedef unsigned long long u64;

typedef unsigned int u32;

typedef unsigned short u16;

typedef volatile u32 vu32;

typedef volatile u16 vu16;

extern s32 VEC_Mag(const Vec *v);

typedef volatile u64 vu64;

extern void VEC_Normalize(const Vec *src, Vec *dst);

/* func_02002c24 from projets/blue-dragon-awakened-shadow/src/donor/func_02002c24.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
s32 func_0200902c(const Vec *a, const Vec *b) {
    return (s32) (((s64) a->x * b->x + (s64) a->y * b->y + (s64) a->z * b->z + (1 << 11)) >> 12);
}
