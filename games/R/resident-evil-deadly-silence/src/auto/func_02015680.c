/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

void func_02017b4c(M2C_UNK);
M2C_UNK func_020a9d58(void);

void func_02015680(Obj *arg0) {
    func_02017b4c((s32) arg0);
    arg0->unk_06 = (s8) (func_020a9d58() & 7);
}
