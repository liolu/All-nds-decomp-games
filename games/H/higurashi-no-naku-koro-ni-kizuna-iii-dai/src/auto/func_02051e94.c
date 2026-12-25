#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s64 unk_64;
    u8 unk_6C[0x1C];
    s32 unk_88;
} Obj88;

s64 func_02051e94(Obj88 *arg0) {
    if (arg0->unk_88 == 0) {
        return 0;
    }
    return arg0->unk_64;
}
