/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 a; s32 b; u8 rest[0x50]; s32 timer; s32 unk_5c; } Sub;
typedef struct {
    u8 unk_00[0x1d9c];
    Sub sub;
} Obj;

void func_0203595c(Obj *, Sub *);
void func_0203588c(Obj *, Sub *);

void func_02035c8c(Obj *o) {
    if (--o->sub.timer > 0) {
        return;
    }
    if (o->sub.b == 0) {
        return;
    }
    func_0203595c(o, &o->sub);
    func_0203588c(o, &o->sub);
    o->sub.timer = 0;
}
