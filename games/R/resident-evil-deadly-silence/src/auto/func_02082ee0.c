/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s8 unk_14;
    s8 unk_15;
    u8 unk_16[0xe];
    u8 *unk_24;
    u8 unk_28[0x70];
    u16 unk_98;
    s16 unk_9a;
} Obj;

void func_020823b4(void *arg0, u8 arg1, s32 arg2, s32 arg3);

void func_02082ee0(u8 *arg0) {
    u8 *base;
    u8 *tbl;
    u8 *e;
    s32 idx;
    s8 v;

    base = *(u8 **) arg0;
    tbl  = ((Obj *) arg0)->unk_24;
    idx  = base[0x93] * 0xC;
    e    = tbl + idx;
    func_020823b4(arg0, tbl[idx], 0, 0);
    ((Obj *) arg0)->unk_98 = ((Unk1 *) e)->unk_04;
    if (((Unk1 *) e)->unk_03 != 0) {
        v = ((Obj *) arg0)->unk_15;
    } else {
        v = ((Obj *) arg0)->unk_14;
    }
    ((Obj *) arg0)->unk_9a = v;
    arg0[0x9C]             = e[8];
    arg0[0x9E]             = e[0xA];
    arg0[0x9F]             = e[0xB];
    base                   = *(u8 **) arg0;
    base[0x92]             = base[0x92] + 1;
}
