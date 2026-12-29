/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_02076e50(M2C_UNK);

void func_020d1e44(void) {
    func_02076e50((s32) &data_0213bae8);
    func_02076e50(((Obj *) &data_0213b890)->unk_4c + 0x4C);
    func_02076e50(((Obj *) &data_0213b890)->unk_4c + 0x6C);
    func_02076e50(((Obj *) &data_0213b890)->unk_4c + 0x8C);
    func_02076e50(((Obj *) &data_0213b890)->unk_4c + 0xAC);
    func_02076e50(((Obj *) &data_0213b890)->unk_4c + 0x2C);
    func_02076e50(((Obj *) &data_0213b890)->unk_4c + 0xC);
}
