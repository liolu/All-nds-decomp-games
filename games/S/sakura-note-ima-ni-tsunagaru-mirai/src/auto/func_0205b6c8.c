/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern const s16 data_0208d014[];
typedef struct { u32 bit0 : 1; } Flags;
typedef struct { u8 pad[0x1C]; Flags flags; } Global;
extern Global data_021c1518;

static inline s32 Mul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }
static inline s32 IsOn(void) { return data_021c1518.flags.bit0 ? 1 : 0; }

void func_0205b6c8(s32 arg0, s32 arg1, s32 *outX, s32 *outY, s32 len) {
    u16 a = (u16) (arg1 + 0x4000);
    s64 c = data_0208d014[(a >> 4) * 2 + 1];
    s64 s = data_0208d014[(a >> 4) * 2];
    s64 x = c * len + 0x800;
    s64 y = s * len + 0x800;

    *outX = (s32) (x >> 12);
    *outY = (s32) (y >> 12);
    if (IsOn()) {
        return;
    }
    if (arg1 != 0 && arg1 != 0x8000) {
        return;
    }
    *outY = Mul(*outY, 0xB00);
}
