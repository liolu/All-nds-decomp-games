/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s8 *unk_04;
} Obj;

void func_02103818(Obj *arg0, s32 arg1) {
    if (arg0->unk_00 != 0) {
        *arg0->unk_04 = (s8) arg1;
        arg0->unk_00  = (s32) (arg0->unk_00 - 1);
    }
    arg0->unk_04 = (s8 *) (arg0->unk_04 + 1);
}
