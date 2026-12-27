/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"
extern void func_020309a8(void *, s32, s32, void *, s32, s32, s32);
extern void func_02031180(void *, s32, s32, ...);
extern void func_0203126c(void *);
extern s32 func_02035168(s32);
extern s32 func_020a907c(s32);
extern s16 func_020a9280(s32);
extern s32 func_020b3684(s16 *);
extern char data_021870a8[];
extern char data_021870ac[];
typedef struct E {
    u8 p[0x1C];
} E;
typedef struct A {
    u8 p0[0x20C];
    s32 base;
    u8 p1[0x3000 - 0x210];
} A;
void func_0203503c(s8 *a, s32 x) {
    s32 end, i, n;
    i                     = func_02035168(*(s32 *) (a + 0xbac8));
    end                   = i + *(s32 *) (a + 0xbabc);
    *(s32 *) (a + 0xA0F0) = 0;
    for (n = 0; i < end; i++, n += 2) {
        if (func_020a907c(i) != 0) {
            s16 id   = func_020a9280(i);
            s32 *cnt = (s32 *) (a + 0x320C);
            E *e     = &((E *) (a + 0x2B60))[((s32 *) (a + 0x3000))[0x20C / 4]];
            *cnt     = *cnt + 1;
            func_020309a8(a, x * 8 + 0x28, n * 8 + 8, e, id, 0, 1);
            func_02031180(a, x + 2, n, data_021870a8, func_020b3684(&id));
        } else {
            func_02031180(a, x, n, data_021870ac);
        }
    }
    func_0203126c(a);
}
