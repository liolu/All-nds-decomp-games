/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
    u8 unk_22[0x2a];
    void *unk_4c;
} Obj;

void func_020062ac(M2C_UNK, M2C_UNK);
void func_020c0110(M2C_UNK);

void func_020d2d6c(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x24) =
        (s8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEA) + 5);
    func_020062ac(9, (s32) (((Obj *) &data_0213b890)->unk_4c + 0x24));
    func_020062ac(0, (s32) (((Obj *) &data_0213b890)->unk_4c + 0x30));
    func_020062ac(0, (s32) (((Obj *) &data_0213b890)->unk_4c + 0x3C));
    if ((M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEF) == 0) && ((u32) ((Obj *) &data_0213b890)->unk_21 < 2U)) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x48) = 1;
        func_020062ac(0, (s32) (((Obj *) &data_0213b890)->unk_4c + 0x48));
    }
    func_020c0110((s32) (((Obj *) &data_0213b890)->unk_4c + 0xF8));
    func_020c0110((s32) (((Obj *) &data_0213b890)->unk_4c + 0x110));
}
