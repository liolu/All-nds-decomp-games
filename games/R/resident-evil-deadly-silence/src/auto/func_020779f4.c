/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
    u8 unk_04[0x4];
    s8 unk_08;
    s8 unk_09;
    s8 unk_0a;
} Obj;

void func_021061d8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020779f4(void) {
    func_021061d8((s32) &data_0213ad48, 0, 0xC);
    ((Obj *) &data_0213ad48)->unk_08 = 1;
    ((Obj *) &data_0213ad48)->unk_09 = 1;
    ((Obj *) &data_0213ad48)->unk_0a = 1;
    ((Obj *) &data_0213ad48)->unk_03 = 1;
}
