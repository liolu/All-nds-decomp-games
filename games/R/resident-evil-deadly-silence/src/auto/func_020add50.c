#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xcc];
    s32 unk_cc;
    s32 unk_d0;
} Unk1;

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Obj;

s32 func_020add50(void) {
    if (((Obj *) &data_02143cc0)->unk_f4e == 1) {
        return ((Unk1 *) &data_02144cc0)->unk_d0;
    }
    return ((Unk1 *) &data_02144cc0)->unk_cc;
}
