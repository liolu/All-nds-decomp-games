/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 *unk_34;
    u8 unk_38;
} Obj;

s32 func_02082398(Obj *arg0, s32 arg1) {
    if ((u32) arg1 < (u32) arg0->unk_38) {
        return *arg0->unk_34 + (arg1 * 8);
    }
    return 0;
}
