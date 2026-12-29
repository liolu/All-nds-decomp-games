/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

u64 _s32_div_f(s32, M2C_UNK);

s32 func_020c04f0(void) {
    u64 r;

    r = _s32_div_f(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 1) + 0x2E, 0x30);
    return (s32) (((u32) (r >> 32) << 4) + 7);
}
