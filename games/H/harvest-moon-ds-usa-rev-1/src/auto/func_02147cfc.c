#include "m2c.h"
typedef struct {
    u8 pad[0x18];
    s32 n0;
    s32 d0;
    s32 q0;
    s32 n1;
    s32 d1;
    s32 q1;
    u16 valid;
} D;
extern D data_022cbc74;
s32 func_02143e7c(void);
void func_02143e90(s32);
static inline void SET(u32 n, u32 d) {
    *(volatile u16 *) 0x04000280                = 0;
    *(volatile u32 *) 0x04000290                = n;
    *(volatile unsigned long long *) 0x04000298 = d;
}
static inline s32 GET(void) {
    while (*(volatile u16 *) 0x04000280 & 0x8000) {
    }
    return *(volatile s32 *) 0x040002A0;
}
void func_02147cfc(s16 *v) {
    s32 e;
    s32 d;
    if (v == NULL) {
        data_022cbc74.valid = 0;
        return;
    }
    e = func_02143e7c();
    d = v[2];
    SET(0x10000000, d);
    data_022cbc74.n0 = v[0];
    data_022cbc74.d0 = d;
    data_022cbc74.q0 = GET();
    d                = v[3];
    SET(0x10000000, d);
    data_022cbc74.n1 = v[1];
    data_022cbc74.d1 = d;
    data_022cbc74.q1 = GET();
    func_02143e90(e);
    data_022cbc74.valid = 1;
}
