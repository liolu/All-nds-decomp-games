/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020f8510(Obj *arg0, s32 arg1, s32 arg2) {
    Unk1 *lr;
    u8 *ip;
    Unk2 *p;
    u16 r0;
    u16 r3;
    s32 off;
    s32 t;

    lr                                     = (Unk1 *) ((u8 *) arg0 + arg0->unk_08);
    r0                                     = lr->unk_0a;
    ip                                     = (u8 *) lr + 4;
    r3                                     = *(u16 *) (ip + r0);
    p                                      = (Unk2 *) (ip + r0 + (r3 * arg1));
    off                                    = p->unk_04;
    t                                      = M2C_FIELD((u8 *) lr + off, s32 *, 0xC) & ~0xF;
    M2C_FIELD((u8 *) lr + off, s32 *, 0xC) = t | arg2;
}
