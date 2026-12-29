/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_020e3070(Obj *arg0) {
    if (arg0->unk_0c == 0) {
        arg0->unk_10 = 0;
        arg0->unk_0c = 1;
    }
}
