/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(s32 a);
};

struct PmfEntry {
    s32 a;
    s32 delta;
};

extern "C" {
extern M2C_UNK data_020bcc00;
extern PmfEntry data_ov002_020f3ac0[];
extern u16 data_020b8258[];

void func_ov002_020d585c(Obj *arg0) {
    PmfEntry *tbl;
    u32 i;
    s32 idx;
    PmfEntry *entry;
    s32 delta;
    void *this2;
    void *fn;

    if (*(u8 *) ((u8 *) &data_020bcc00 + 0xAE4) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x26) = 0;
    i                           = 0;
    tbl                         = data_ov002_020f3ac0;
    for (;;) {
        if (i == data_020b8258[0]) {
            return;
        }
        idx   = M2C_FIELD(arg0, u8 *, 0x9A);
        entry = &tbl[idx];
        delta = entry->delta;
        this2 = (u8 *) arg0 + (delta >> 1);
        if (delta & 1) {
            fn = *(void **) (*(u8 **) this2 + entry->a);
        } else {
            fn = (void *) entry->a;
        }
        ((void (*)(void *)) fn)(this2);
        if (M2C_FIELD(arg0, u16 *, 0x96) == 0) {
            arg0->v1C(0);
            return;
        }
        i++;
        M2C_FIELD(arg0, u16 *, 0x96) -= 1;
    }
}
}
