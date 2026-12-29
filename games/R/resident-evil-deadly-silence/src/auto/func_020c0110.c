/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

void func_020062ac(M2C_UNK, M2C_UNK);
void func_020c00d4(M2C_UNK);

void func_020c0110(Unk1 *arg0) {
    if (!(((Obj *) &data_0213ad98)->unk_05 & 0x80)) {
        func_020062ac((s32) arg0->unk_06, (s32) arg0 + 8);
    }
    func_020c00d4((s32) arg0);
}
