/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_020fd054(M2C_UNK);

void func_020fd1ec(Obj *arg0) {
    if (((s32) (arg0->unk_24 << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_020fd054((s32) arg0);
}
