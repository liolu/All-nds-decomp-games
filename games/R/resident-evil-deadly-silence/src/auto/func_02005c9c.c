/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    u8 f1;
    u8 p2[6];
    s32 f8;
    s32 fc;
    void (*cb)(void *, u32, void *, u32);
    u8 b14;
    u8 p15;
    u16 h16;
    u16 h18;
    char names[16][0x29];
    char names2[16][0x29];
    u8 p53a[2];
    void *f53c;
    void *f540;
    u32 f544;
    void *f548;
    void *f54c;
    u8 p550[0x88F64 - 0x550];
    u8 b88f64[0xF200];
    u8 b98164[0x2000];
    u8 b9a164[0x2000];
    u8 b9c164[0x2000];
} Movie;
extern Movie *data_02137264;
static inline void Clear(void *p, u32 n) {
    u32 v = 0;
    func_021060a4(v, p, n);
}
static inline void ClearFast(void *p, u32 n) {
    volatile u32 v = 0;
    func_021060e8(v, p, n);
}
typedef struct {
    u8 p0[0xC8];
    u8 *screen;
} Heaps;
extern Heaps data_0213b2b4;
void func_021046d4(void *, u32);
void func_020050c0(void *, u32, void *, u32);
void func_020ed8b4(void *, void *);
void func_020ed8a8(void *);
s32 func_020ed8c0(void *);
void func_02005c9c(void) {
    if (data_02137264 != NULL && data_02137264->fc == 1) {
        func_020ed8b4(data_02137264->f53c, &data_02137264->f544);
        if (data_02137264->f54c != NULL) {
            data_02137264->f8++;
            if (data_02137264->cb != NULL) {
                data_02137264->cb(data_02137264->f548, 0x200, data_02137264->f54c, 0xC000);
            } else {
                func_020050c0(data_02137264->f548, 0x200, data_02137264->f54c, 0xC000);
            }
            func_020ed8a8(data_02137264->f53c);
        } else if (data_02137264->f8 == 0 && data_02137264->f0 != 0) {
            ClearFast(data_0213b2b4.screen, 0x10000);
            func_021046d4(data_0213b2b4.screen, 0x10000);
            func_020050c0(data_0213b2b4.screen + 0xC000, 0x200, data_0213b2b4.screen, 0xC000);
            data_02137264->f0 = 0;
        }
        if (func_020ed8c0(data_02137264->f53c) == 3) {
            data_02137264->fc = 3;
        }
    }
}
