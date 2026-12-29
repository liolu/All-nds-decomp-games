#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf43];
    u8 unk_f43;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    u8 unk_ac;
} Obj;

s32 func_02072d94(void) {
    if (((Obj *) &data_02144cc0)->unk_ac != 0) {
        return 0;
    }
    if (((Unk1 *) &data_02143cc0)->unk_f43 == 0) {
        return 1;
    }
    return 0;
}
