#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_02005984(void) {
    s32 var_r0;

    var_r0 = 0;
    if (data_02137264 == NULL) {
        return 0;
    }
    if (((Obj *) data_02137264)->unk_0c != 1) {
        var_r0 = 1;
    }
    return var_r0;
}
