#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    u16 unk_4c;
} Obj;

s32 func_0208844c(void) {
    s32 var_r0;

    var_r0 = 1;
    if (((Obj *) &data_021375ac)->unk_4c == 1) {
        return 1;
    }
    if (((Obj *) &data_021375ac)->unk_4c != 3) {
        var_r0 = 0;
    }
    return var_r0;
}
