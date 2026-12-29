/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4be];
    s8 unk_4be;
    u8 unk_4bf;
    s16 unk_4c0;
    s16 unk_4c2;
} Obj;

s32 func_0208c5fc(Obj *arg0, s32 arg1) {
    if (((s32) arg0->unk_4c0 < arg1) && ((s32) arg0->unk_4c2 < arg1)) {
        return 0;
    }
    arg0->unk_4c0 = 0;
    arg0->unk_4c2 = 0;
    arg0->unk_4be = (s8) (arg0->unk_4be + 1);
    return 1;
}
