/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x300];
    s8 unk_300;
    u8 unk_301[0x404];
    u8 unk_705;
} Unk1;

typedef struct {
    u8 unk_00[0x24af];
    u8 unk_24af;
} Obj;

void func_020c4798(M2C_UNK);

void func_0209b21c(void) {
    ((Obj *) data_02137ed8)->unk_24af = (u8) ((((Obj *) data_02137ed8)->unk_24af & ~1) | 1);
    if ((u32) ((Unk1 *) &data_0213caa0)->unk_705 <= 1U) {
        func_020c4798(4);
    }
    ((Unk1 *) &data_0213caa0)->unk_300 = 0xA;
}
