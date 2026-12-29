/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x308];
    s32 unk_308;
    s32 unk_30c;
    s32 unk_310;
} Obj;

s32 func_0208c7f0(Obj *arg0) {
    if ((arg0->unk_308 == 0) && (arg0->unk_30c == 0) && (arg0->unk_310 == 0)) {
        return 1;
    }
    return 0;
}
