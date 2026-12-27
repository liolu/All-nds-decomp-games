/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 unk_00[8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C;
} Sub18;
typedef enum {
    SZ_0,
    SZ_1,
    SZ_2,
    SZ_3
} Size;
typedef enum {
    SRC_0,
    SRC_1
} Src;
typedef enum {
    DST_0,
    DST_1,
    DST_2,
    DST_3
} Dest;
static inline void SetCapture(Size sz, Src a, Dest dest, s32 eva, s32 evb) {
    *(volatile u32 *) 0x04000064 = 0x80000000 | (a << 24) | (sz << 20) | (dest << 16) | eva | (evb << 8);
}
s32 func_02077818(Sub18 *self) {
    if (self->unk_08 == 0) {
        return 0;
    }
    SetCapture((Size) (self->unk_09), (Src) (self->unk_0C), (Dest) (self->unk_0A + self->unk_0B), 0x10, 0x10);
    return 1;
}
