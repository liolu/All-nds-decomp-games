/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s32 unk_90;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97[0xfd];
    s32 unk_194;
    u16 unk_198;
} Obj;

void func_02050aa0(M2C_UNK);
void func_020b3a24(M2C_UNK, M2C_UNK);

void func_0204f778(Obj *arg0) {
    arg0->unk_198 = (u16) (arg0->unk_198 + 1);
    if ((u32) arg0->unk_198 > 3U) {
        func_020b3a24((s32) &data_0213be00, 0x5B);
    }
    arg0->unk_90 = (s32) arg0->unk_194;
    arg0->unk_96 = 0;
    func_02050aa0((s32) arg0);
}
