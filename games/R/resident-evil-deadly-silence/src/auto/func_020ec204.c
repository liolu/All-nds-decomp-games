/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x5];
    s8 unk_09;
} Obj;

void func_020e9cc0(M2C_UNK);

void func_020ec204(Obj *arg0) {
    func_020e9cc0(arg0->unk_00);
    arg0->unk_09 = 0;
}
