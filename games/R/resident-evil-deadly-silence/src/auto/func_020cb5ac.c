/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_020c0110(M2C_UNK);
void func_020c3764(M2C_UNK);

void func_020cb5ac(void) {
    func_020c3764((s32) &data_0213bae8);
    func_020c3764(((Obj *) &data_0213b890)->unk_4c);
    func_020c0110(((Obj *) &data_0213b890)->unk_4c + 0x30);
    func_020c0110(((Obj *) &data_0213b890)->unk_4c + 0x48);
}
