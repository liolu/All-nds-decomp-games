/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2b];
    u8 unk_bf;
} Obj;

void func_020b3a24(M2C_UNK, M2C_UNK);

void func_02030b14(void) {
    func_020b3a24((s32) &data_0213db04, (s32) ((Obj *) data_027e000c)->unk_bf);
    ((Obj *) data_027e000c)->unk_92 = 0;
    ((Obj *) data_027e000c)->unk_93 = 0;
}
