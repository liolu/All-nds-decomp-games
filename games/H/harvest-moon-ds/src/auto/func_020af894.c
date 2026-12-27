#include "m2c.h"
typedef struct {
    u16 a : 1;
    u16 b : 2;
    u16 c : 1;
    u16 d : 1;
    u16 rest : 11;
    u8 x, y;
} E;
extern u8 *data_021c8c5c;
extern u8 data_0215a9fc[][2];
extern u8 data_0215a9fd[];
void func_020bdf88(s32, s32, s32, s32);
void func_020f5210(s32, s32, s32, s32, s32);
void func_020af894(s32 n) {
    E *e = (E *) (data_021c8c5c + 0x61EC) + (n - 3);
    s32 x, y, w, h;
    e->c = 1;
    e->d = 0;
    x    = e->x;
    y    = e->y;
    w    = data_0215a9fc[n][0];
    h    = data_0215a9fc[n][1];
    switch (n) {
        case 3:
            func_020bdf88(x, y, w, h);
            func_020f5210(n, 0, 0, 0, 0);
            break;
        case 4:
            func_020bdf88(x, y, w, h);
            func_020f5210(n, 0, 0, 0, 0);
            break;
        case 5:
            func_020bdf88(x, y, w, h);
            func_020f5210(n, 0, 0, 0, 0);
            break;
        case 6:
            func_020bdf88(x, y, w, h);
            func_020f5210(n, 0, 0, 0, 0);
            break;
        case 7:
            func_020bdf88(x, y, w, h);
            func_020f5210(n, 0, 0, 0, 0);
            break;
        case 8:
            func_020bdf88(x, y, w, h);
            func_020f5210(n, 0, 0, 0, 0);
            break;
        case 15:
            func_020bdf88(x, y, w, h);
            break;
    }
}
