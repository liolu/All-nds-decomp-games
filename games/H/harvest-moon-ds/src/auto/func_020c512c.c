#include "m2c.h"
typedef struct {
    u32 x;
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 f : 3;
    u32 rest : 14;
} S;
typedef struct {
    u8 pad[0x7420];
    S s;
} G;
extern G *data_021c8c5c;
extern u8 data_0215c35a[];
extern u8 data_0215c35c[];
s32 func_020c4de4(s16 *, void *, void *);
void func_020c512c(u32 n, s32 x) {
    switch (n) {
        case 0: {
            s16 v = x;
            S *s  = &data_021c8c5c->s;
            s->a  = func_020c4de4(&v, data_0215c35a, data_0215c35c);
            break;
        }
        case 1: {
            s16 v = x;
            S *s  = &data_021c8c5c->s;
            s->b  = func_020c4de4(&v, data_0215c35a, data_0215c35c);
            break;
        }
        case 2: {
            s16 v = x;
            S *s  = &data_021c8c5c->s;
            s->c  = func_020c4de4(&v, data_0215c35a, data_0215c35c);
            break;
        }
        case 3: {
            s16 v = x;
            S *s  = &data_021c8c5c->s;
            s->d  = func_020c4de4(&v, data_0215c35a, data_0215c35c);
            break;
        }
        case 4: {
            s16 v = x;
            S *s  = &data_021c8c5c->s;
            s->e  = func_020c4de4(&v, data_0215c35a, data_0215c35c);
            break;
        }
        case 5: {
            s16 v = x;
            S *s  = &data_021c8c5c->s;
            s->f  = func_020c4de4(&v, data_0215c35a, data_0215c35c);
            break;
        }
    }
}
