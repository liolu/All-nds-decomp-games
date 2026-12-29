#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28a];
    s16 unk_28a;
    u8 unk_28c[0x28];
    void *unk_2b4;
} Obj;

s32 func_0208b7c8(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0->unk_2b4, u8 *, 6);
    if ((temp_r1 != 0) && ((s32) temp_r1 <= (s32) arg0->unk_28a)) {
        return 1;
    }
    return 0;
}
