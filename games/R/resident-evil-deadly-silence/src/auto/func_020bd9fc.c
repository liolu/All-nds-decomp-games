/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x236];
    s32 unk_258;
} Obj;

void func_02076f18(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020bd9fc(void) {
    func_02076f18(((Obj *) &data_0213b890)->unk_258, 0x1E, 0);
    ((Obj *) &data_0213b890)->unk_21 = 1;
}
