/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_0210469c(M2C_UNK, M2C_UNK);

extern void *data_0215a720;

s32 func_02107620(void) {
    func_0210469c((s32) (data_0215a720 + 4), 4);
    return ((Obj *) data_0215a720)->unk_04;
}
