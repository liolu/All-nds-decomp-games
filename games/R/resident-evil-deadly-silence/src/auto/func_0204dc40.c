#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

s32 func_0204dc40(void) {
    if ((s32) data_027e0018 >= 0x7D0) {
        return 0;
    }
    if ((s32) ((Obj *) &data_02144bc0)->unk_d8 >= 0xA) {
        return 1;
    }
    return 0;
}
