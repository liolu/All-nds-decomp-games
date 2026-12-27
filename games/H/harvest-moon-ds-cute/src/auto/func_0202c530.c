/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"
extern void func_02028c00(void *, s32, s32, void *, s32, s32, s32);
extern void func_020293cc(void *, s32, s32, ...);
extern void func_020294b8(void *);
extern s32 func_0202c65c(s32);
extern s32 func_02090bd8(s32);
extern s16 func_02090ddc(s32);
extern s32 func_0209b6d0(s16 *);
extern char data_0216ed9c[];
extern char data_0216eda0[];
typedef struct E {
    u8 p[0x1C];
} E;
typedef struct A {
    u8 p0[0x20C];
    s32 base;
    u8 p1[0x3000 - 0x210];
} A;
void func_0202c530(s8 *a, s32 x) {
    s32 end, i, n;
    i                     = func_0202c65c(*(s32 *) (a + 0xbd9c));
    end                   = i + *(s32 *) (a + 0xbd90);
    *(s32 *) (a + 0xa3dc) = 0;
    for (n = 0; i < end; i++, n += 2) {
        if (func_02090bd8(i) != 0) {
            s16 id   = func_02090ddc(i);
            s32 *cnt = (s32 *) (a + 0x320C);
            E *e     = &((E *) (a + 0x2B60))[((s32 *) (a + 0x3000))[0x20C / 4]];
            *cnt     = *cnt + 1;
            func_02028c00(a, x * 8 + 0x28, n * 8 + 8, e, id, 0, 1);
            func_020293cc(a, x + 2, n, data_0216ed9c, func_0209b6d0(&id));
        } else {
            func_020293cc(a, x, n, data_0216eda0);
        }
    }
    func_020294b8(a);
}
