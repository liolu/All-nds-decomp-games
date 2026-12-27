#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    u8 pad[2];
    s32 x;
    s32 y;
    s32 z;
} E;
extern E data_02168b30[];
s32 func_020ca4b4(s32);
s32 func_020c5e48(s32 arg0, s32 arg1) {
    E *e  = &data_02168b30[arg0];
    s32 a = e->a;
    s32 b = e->b;
    s32 t = a + arg1;
    s32 r = func_020ca4b4(0xFF);
    if (r < b) {
        return e->z;
    }
    if (r < t) {
        return e->x;
    }
    return e->y;
}
