/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c5f38(void) {
    if (!(M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), u8 *, 0xA) & 0x20)) {
        return;
    }
    *M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 **, 0xFC)                    = 0;
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 **, 0xFC), s8 *, 1) = 0;
}
