/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct T {
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 rest : 29;
    void *p;
    u32 c;
    u32 d;
} T;
typedef struct G {
    u8 pad[0x2c];
    T *tab;
} G;
void func_0200f8d4(u32, s32, void *);
extern G data_ov003_020b1388;
void ResetRequestTRS(s32 n) {
    if (data_ov003_020b1388.tab[n].f2) {
        data_ov003_020b1388.tab[n].f2 = 0;
        data_ov003_020b1388.tab[n].f1 = 0;
        if (data_ov003_020b1388.tab[n].p != 0) {
            if (data_ov003_020b1388.tab[n].p != 0) {
                func_0200f8d4(0, -1, data_ov003_020b1388.tab[n].p);
                data_ov003_020b1388.tab[n].p = 0;
            }
            data_ov003_020b1388.tab[n].p = 0;
        }
    }
}
