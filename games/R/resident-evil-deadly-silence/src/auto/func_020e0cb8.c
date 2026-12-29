/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5c];
    s32 unk_5c;
} Obj;

void func_020e03b0(void);
void func_020e03bc(void);
void func_020e0d10(M2C_UNK);

s32 func_020e0cb8(Obj *arg0) {
    func_020e03bc();
    func_020e0d10((s32) arg0);
    arg0->unk_5c = 0xFFFFF;
    func_020e03b0();
    return 1;
}
