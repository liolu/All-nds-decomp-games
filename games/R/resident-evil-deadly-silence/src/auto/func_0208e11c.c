#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x15c];
    u32 unk_15c;
    u32 unk_160;
    u32 unk_164;
} Obj;

s32 func_0208e11c(s32 arg0) {
    if ((u32) ((Obj *) &data_0211fdd4)->unk_164 > (u32) arg0) {
        return 0;
    }
    if ((u32) ((Obj *) &data_0211fdd4)->unk_160 > (u32) arg0) {
        return 1;
    }
    if ((u32) ((Obj *) &data_0211fdd4)->unk_15c > (u32) arg0) {
        return 2;
    }
    return 3;
}
