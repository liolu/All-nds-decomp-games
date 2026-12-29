/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 data[0x14];
} Name;
typedef struct {
    u8 unk_00[0x2EA8];
    Name names[4];
    u8 pad2ef8[0x6A];
    u8 bit0 : 1;
    u8 locked : 1;
    u8 pad2f63[0x1D];
    u16 mask;
} Work;
typedef struct {
    u8 unk_00[0xB8];
    Work *work;
} System;
typedef struct {
    u8 unk_00[0x18];
    u16 mask;
} Net;

s32 func_020d8e0c(s32);
void func_02106070(u16, void *, u32);
void func_02106088(s32, void *, u32);
extern System data_0213b2b4;
extern Net data_0213d1a0;

static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}

void func_0209c974(void) {
    s32 i;
    s32 info;

    if (data_0213b2b4.work->locked == 0) {
        for (i = 0; i < 4; i++) {
            info = func_020d8e0c(i);
            if (info != 0 && (data_0213d1a0.mask & (1 << i))) {
                func_02106088(info + 4, &data_0213b2b4.work->names[i], sizeof(Name));
            } else {
                Clear16(&data_0213b2b4.work->names[i], sizeof(Name));
            }
        }
        data_0213b2b4.work->mask = data_0213d1a0.mask;
    }
}
