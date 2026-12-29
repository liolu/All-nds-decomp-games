/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd4];
    void *unk_d4;
    u8 unk_d8[0x8];
    u32 unk_e0;
} Obj;

void func_02103a58(void *);

void func_0210d2b0(s32 a, s32 b, s32 c) {
    Obj *r2;

    if (a != 0xB) {
        return;
    }
    if (c == 0) {
        return;
    }
    r2 = (Obj *) ((u8 *) &data_0215a960);
    r2->unk_e0 &= ~0x20;
    func_02103a58(r2->unk_d4);
}
