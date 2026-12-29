#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Obj;

s32 func_02005be4(void) {
    s32 var_r0;

    if (data_02137264 != NULL) {
        if (((Obj *) data_02137264)->unk_06 != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
