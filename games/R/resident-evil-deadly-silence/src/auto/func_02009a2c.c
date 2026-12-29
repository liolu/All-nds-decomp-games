/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5e];
    u8 unk_5e;
} Obj;

void func_02103a58(M2C_UNK);

void func_02009a2c(Obj *arg0) {
    func_02103a58((arg0->unk_5e * 0x94) + (((s32) data_02137298) + 0x1A08));
}
