/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 f0;
    u32 a0 : 5, a1 : 5, a2 : 5, a3 : 5, a4 : 5, b0 : 3, b1 : 3;
    u32 b2 : 3, b3 : 3, b4 : 3;
} E;
typedef struct {
    u8 p[0x50];
    s32 f50;
    u8 q[0x3cc];
    u8 arr[32];
} Game;
extern E data_020a1e6c[];
extern Game data_020bcc00;
void func_ov003_020be858(s32 arg0, s32 n) {
    const E *e = &data_020a1e6c[n - 1];

    for (int i = 0; i < 5; i++) {
        u32 id;
        u32 v;
        switch (i) {
            case 0:
                id = e->a0;
                v  = e->b0;
                break;
            case 1:
                id = e->a1;
                v  = e->b1;
                break;
            case 2:
                id = e->a2;
                v  = e->b2;
                break;
            case 3:
                id = e->a3;
                v  = e->b3;
                break;
            case 4:
                id = e->a4;
                v  = e->b4;
                break;
        }
        if (id != 0) {
            data_020bcc00.arr[id - 1] = v;
        }
    }
    data_020bcc00.f50 = n;
}
}
