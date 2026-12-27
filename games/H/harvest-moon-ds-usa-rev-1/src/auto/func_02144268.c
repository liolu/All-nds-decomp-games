#include "m2c.h"
typedef volatile u32 vu32;
static inline void waitDma(u32 ch) {
    vu32 *p = &((vu32 *) 0x040000B0)[ch * 3 + 2];
    while (*p & 0x80000000) {
    }
}
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_02144268(u32 ch) {
    s32 e = func_02143e7c();
    waitDma(ch);
    if (ch == 0) {
        vu32 *p = &((vu32 *) 0x040000B0)[ch * 3];
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = 0x81400001;
    }
    func_02143e90(e);
}
