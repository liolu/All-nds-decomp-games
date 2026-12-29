/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s8 unk_22;
    s8 unk_23;
} Obj;

void func_020b7e4c(M2C_UNK, M2C_UNK);

void func_020908b0(void) {
    func_020b7e4c(0, 7);
    ((Obj *) &data_0213af7c)->unk_22 = 0;
    ((Obj *) &data_0213af7c)->unk_23 = 0;
}
