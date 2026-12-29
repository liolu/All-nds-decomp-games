#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    u8 unk_110[0x38];
    s32 *unk_148;
} Obj;

void func_020fda38(Obj *arg0) {
    s32 *temp_r2;

    temp_r2 = arg0->unk_148;
    if (temp_r2 != NULL) {
        *temp_r2      = 0;
        arg0->unk_148 = NULL;
    }
    arg0->unk_10c = (s32) (arg0->unk_10c & ~1);
    arg0->unk_10c = (s32) (arg0->unk_10c & ~4);
    arg0->unk_10c = (s32) (arg0->unk_10c & ~2);
}
