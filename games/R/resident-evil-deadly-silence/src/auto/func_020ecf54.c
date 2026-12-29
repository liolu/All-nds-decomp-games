#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18410];
    s32 unk_18410;
} Obj;

s32 func_020ecf54(Obj *arg0) {
    return M2C_FIELD(((arg0->unk_18410 * 0xC208) + (s32) arg0), s32 *, 0xC204);
}
