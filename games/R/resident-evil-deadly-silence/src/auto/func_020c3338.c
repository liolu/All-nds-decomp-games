/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc8];
    s32 unk_c8;
} Obj;

void func_02005e44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_021061d8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c3338(void) {
    func_021061d8(((Obj *) &data_0213b2b4)->unk_c8, 0, 0xF00);
    func_02005e44(0, ((Obj *) &data_0213b2b4)->unk_c8, 0, 0xF00);
}
