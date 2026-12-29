/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0xe];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_01ffd504(M2C_UNK);
void func_020559cc(M2C_UNK, M2C_UNK);
M2C_UNK func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0201f834(Obj *arg0) {
    if ((func_0209109c(0, 0x400, 5) != 0) && (arg0->unk_a1 == 9)) {
        arg0->unk_92 = (u8) (arg0->unk_92 + 1);
        func_020559cc((s32) arg0, 0xA);
        arg0->unk_a3 = 0;
        arg0->unk_a6 = 0x82;
    }
    func_01ffd504(0);
}
