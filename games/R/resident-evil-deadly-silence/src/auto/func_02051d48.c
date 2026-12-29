/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
} Obj;

void func_020512c0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02051d48(void) {
    ((Obj *) data_027e000c)->unk_91 = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
    func_020512c0(-0x28, 0x28, 1);
}
