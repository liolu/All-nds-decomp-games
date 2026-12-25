#include "m2c.h"

typedef struct {
    u8 unk_00[0x4C];
    s32 field_4C;
    u8 unk_50[0x70];
    void *field_C0;
} Obj91D8;

s32 func_020091d8(void **arg0) {
    Obj91D8 *var;
    s32 t;

    var = (Obj91D8 *) *arg0;
    if (var != 0) {
    loop_1:
        t = var->field_4C;
        if (t == 0) {
            return 0;
        }
        if (t == 2) {
            return 0;
        }
        if (t == 10) {
            return 0;
        }
        if (t == 7) {
            return 0;
        }
        if (t == 8) {
            return 0;
        }
        var = (Obj91D8 *) var->field_C0;
        if (var != 0) {
            goto loop_1;
        }
    }
    return 1;
}
