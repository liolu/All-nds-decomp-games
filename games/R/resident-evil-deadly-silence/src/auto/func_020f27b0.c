#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x6];
    u16 unk_0a;
} Obj;

s32 func_020f27b0(Obj *arg0, s32 arg1) {
    if (arg1 == 0) {
        return arg0->unk_00;
    }
    return M2C_FIELD((arg1 + arg0->unk_0a), s32 *, 4);
}
