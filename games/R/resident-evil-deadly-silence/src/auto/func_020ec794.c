#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

void func_020ec794(u8 *arg0, Obj *arg1) {
    u16 v;
    v            = (u16) ((arg0[2] << 8) | arg0[3]);
    arg1->unk_0e = v;
}
