/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
    u16 unk_18;
    u8 unk_1a[0x532];
    u32 *unk_54c;
} Obj;

s32 func_020050d0(void) {
    u32 *src;
    u32 *dst;
    u32 r0;
    u32 r5;
    s32 n;
    s32 a;
    s32 b;

    src = ((Obj *) data_02137264)->unk_54c;
    a   = 0x100 - ((Obj *) data_02137264)->unk_16;
    b   = 0xC0 - ((Obj *) data_02137264)->unk_18;
    r5  = (u32) (a + (b << 8)) >> 1;
    r0  = 0;
    while (r0 < ((Obj *) data_02137264)->unk_18) {
        dst = (u32 *) ((u8 *) (data_02137264 + 0x8C164) + (r5 + (r0 << 8)));
        n   = ((Obj *) data_02137264)->unk_16 >> 2;
        while (n-- != 0) {
            *dst = *src;
            dst++;
            src++;
        }
        r0++;
    }
    return 0xC000;
}
