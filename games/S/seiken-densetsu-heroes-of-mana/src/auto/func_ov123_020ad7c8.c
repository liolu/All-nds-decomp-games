/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0x28];
    u32 *p;
} S;
typedef struct T {
    u8 pad[0x1A];
    u16 v;
} T;
extern S *data_ov123_020dfa80;
extern T data_ov123_020d35dc;
void func_ov123_020ad72c(void);
void func_ov123_020acc4c(s32, s32);
void func_ov123_020c7210(s32, void *);

void func_ov123_020ad7c8(s32 a) {
    volatile s32 x;
    volatile s32 y;
    u32 *p;
    s32 t;
    p = data_ov123_020dfa80->p;
    x = (*p & 0x1ff0000) >> 16;
    t = *(volatile u32 *) p & 0xff;
    y = t;
    t -= 12;
    y = t;
    if (t > data_ov123_020d35dc.v) {
        func_ov123_020acc4c(2, t);
    } else {
        func_ov123_020acc4c(2, data_ov123_020d35dc.v);
        func_ov123_020acc4c(3, 0xc0);
        func_ov123_020c7210(a, func_ov123_020ad72c);
    }
}
