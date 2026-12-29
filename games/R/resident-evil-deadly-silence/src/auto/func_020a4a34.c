/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020b8324(M2C_UNK);
void func_020c4798(M2C_UNK);

void func_020a4a34(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 2) = 0x14;
    func_020c4798(2);
    func_020b8324(0xD);
}
