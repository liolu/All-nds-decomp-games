#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

void func_0207f8bc(u8 *arg0) {
    Obj *p;
    arg0[7]   = arg0[7] & ~0x10;
    p         = (Obj *) (*(s8 **) arg0);
    p->unk_92 = 0xFF;
}
