/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x37a];
    u16 unk_37a;
} Obj;

s32 func_020abdb4(u8, u8, void *); /* extern */

void func_02091b70(u8 *arg0) {
    u8 sp0[4];
    u8 *src;
    u8 *dst;
    u32 n;

    src = data_0212e7c4;
    dst = sp0;
    n   = 4;
    do {
        *dst++ = *src++;
        n--;
    } while (n != 0);
    func_020abdb4(arg0[9], sp0[(u16) (((s32) ((Obj *) arg0)->unk_37a >> 0xE) & 3)], arg0 + 0x30);
}
