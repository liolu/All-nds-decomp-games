/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x87];
    u8 unk_92;
    u8 unk_93[0xd];
    u8 unk_a0;
    u8 unk_a1[0x5];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xea];
    s8 unk_194;
} Obj;

void func_01ffd504(M2C_UNK);
M2C_UNK func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020b8110(M2C_UNK, M2C_UNK);

void func_020211e8(Obj *arg0) {
    arg0->unk_a6 = 0x104;
    if ((u32) (u8) (arg0->unk_0a + 0xFA) <= 1U) {
        func_01ffd504(0);
    }
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    if ((arg0->unk_a8 == 0) || (arg0->unk_a0 != 0)) {
        arg0->unk_92  = (u8) (arg0->unk_92 + 1);
        arg0->unk_194 = 1;
        if (arg0->unk_0a != 7) {
            func_020b8110(0x4A, 0);
        }
    }
    func_0209109c(0, 0x400, 7);
}
