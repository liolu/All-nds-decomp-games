#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfda];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x179];
    s8 unk_179;
} Obj;

void func_0208c820(Obj *arg0, s32 arg1) {
    s8 var_r1;

    arg0->unk_179 = (s8) arg1;
    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    ((Unk1 *) &data_02143cc0)->unk_fda = var_r1;
}
