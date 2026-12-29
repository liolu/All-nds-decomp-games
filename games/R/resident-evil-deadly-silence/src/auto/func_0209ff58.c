/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 size, start;
} Range;
typedef struct {
    void *bones;
    s32 f4;
    s32 f8;
    u8 max;
    u8 unk_0d[3];
    Range ranges[32];
    s32 used;
} Pool;

void func_021060a4(u32, void *, u32);
void func_020f3224(void *, void *);
extern Pool data_021402e8;
extern u8 data_0213b3ac[];

static inline void Clear32(void *dest, u32 size) {
    volatile u32 value = 0;
    func_021060a4(value, dest, size);
}

void func_0209ff58(void) {
    Clear32(data_021402e8.ranges, sizeof(data_021402e8.ranges));
    if (data_021402e8.bones != 0) {
        func_020f3224(data_0213b3ac, data_021402e8.bones);
        data_021402e8.bones = 0;
    }
    data_021402e8.f4   = 0;
    data_021402e8.f8   = 0;
    data_021402e8.used = 0;
    data_021402e8.max  = 0;
}
