/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x810];
    u16 unk_810;
} Obj;

M2C_UNK func_02110004(M2C_UNK);

s32 func_0210eb20(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (arg0->unk_810 * func_02110004(arg1 & ((1 << arg3) - 1))) + arg2;
}
