/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020e3130(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e315c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020dbf20(Obj *arg0) {
    func_020e315c(arg0->unk_08, (s32) arg0 + 0xAC, (s32) arg0 + 0xB0);
    func_020e3130(arg0->unk_08, (s32) arg0 + 0xA6, (s32) arg0 + 0xA8, (s32) arg0 + 0xAA);
}
