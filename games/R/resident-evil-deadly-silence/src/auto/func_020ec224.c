/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08;
    s8 unk_09;
    u8 unk_0a[0x6];
    s32 unk_10;
} Obj;

void func_020e9c9c(M2C_UNK, M2C_UNK);
void func_020ec408(M2C_UNK);
void func_020ecc24(M2C_UNK, M2C_UNK);

void func_020ec224(Obj *arg0) {
    func_020ec408((s32) arg0);
    func_020ecc24(arg0->unk_04, arg0->unk_10);
    func_020e9c9c(arg0->unk_00, arg0->unk_04);
    arg0->unk_09 = 1;
}
