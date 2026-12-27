#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 n : 5;
    u32 rest : 24;
    s8 pad[0x14];
} E;
typedef struct {
    s8 pad[0x5EAC];
    E e[1];
} G;
extern G *data_021cba20;
typedef struct {
    s32 x;
    s32 id;
} A;
void func_020a98e4(A *arg0) {
    E *e = &data_021cba20->e[arg0->id - 0x37];
    if (e->n < 0x1F) {
        e->n++;
    }
}
