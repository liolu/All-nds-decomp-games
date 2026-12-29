#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

void func_020b82fc(M2C_UNK);

void func_020a1db0(void) {
    s32 var_r0;

    var_r0 = 7;
    if (((Obj *) &data_0213ad98)->unk_00 == 4) {
        if (((Obj *) &data_0213ad98)->unk_01 == 7) {
            var_r0 = 0x89;
        } else if (((Obj *) &data_0213ad98)->unk_01 == 0xA) {
            var_r0 = 0x91;
        }
    }
    func_020b82fc(var_r0);
}
