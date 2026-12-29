/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s32 unk_10;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;

void func_020fa794(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020fa688(Unk1 *arg0, Obj *arg1, s32 arg2) {
    func_020fa794(arg1->unk_08, (s32) (u16) arg2, (s32) arg1->unk_00 >> 0xC, (s32) arg0);
    arg0->unk_10 = (s32) (arg0->unk_10 & ~0xC0000000);
    arg0->unk_10 = (s32) (arg0->unk_10 | 0x40000000);
    arg0->unk_00 = (s32) (arg0->unk_00 | 8);
}
