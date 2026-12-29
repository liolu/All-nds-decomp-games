/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
    u8 unk_97[0xfd];
    s8 unk_194;
} Obj;

void func_01ffd504(M2C_UNK);
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);
void func_020b8110(M2C_UNK, M2C_UNK);

void func_0201f50c(Obj *arg0) {
    arg0->unk_0a = 4;
    if (func_02075738(0, 0x400) != 0) {
        arg0->unk_90  = 1;
        arg0->unk_91  = 0;
        arg0->unk_96  = 0;
        arg0->unk_194 = (s8) (arg0->unk_194 & ~0x80);
        func_020b8110(0x4A, 0);
    }
    func_01ffd504(0);
}
