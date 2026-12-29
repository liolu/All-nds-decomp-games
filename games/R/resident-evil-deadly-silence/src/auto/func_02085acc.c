/* compiler: 2.0/sp1p5 -O1 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b;
} Obj;

s32 func_02085acc(Obj *arg0) {
    u8 a;
    u8 b;

    a = arg0->unk_0a;
    b = arg0->unk_0b;
    return b + (a << 2);
}
