/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Ent {
public:
    virtual void d00();
    virtual void d04();
    virtual void d08();
    virtual void d0C();
    virtual void d10();
    virtual void d14();
    virtual void d18();
    virtual void d1C();
    virtual void d20();
    virtual void d24();
    virtual void d28();
    virtual void d2C();
    virtual void d30();
    virtual void d34();
    virtual void d38();
    virtual void d3C();
    virtual void d40();
    virtual void d44();
    virtual void d48();
    virtual void d4C();
    virtual void d50();
    virtual void d54();
    virtual void d58();
    virtual void d5C();
    virtual void d60();
    virtual void d64();
    virtual void d68();
    virtual void d6C();
    virtual void d70();
    virtual void d74();
    virtual void d78();
    virtual void d7C();
    virtual void d80();
    virtual void d84();
    virtual s32 v88();
    virtual void v8C();
};

struct Rec {
    void *vt;
    u8 unk_04[0x10];
    u8 flags14;
    u8 unk_15[0x8E];
    s32 f_a4;
    s32 f_a8;
    s32 f_ac;
    s32 f_b0;
    s32 f_b4;
    s32 f_b8;
    s32 f_bc;
    s32 f_c0;
    s32 f_c4;
    u8 unk_c8[0x39];
    u8 f_101;
    u8 unk_102;
    u8 f_103;
    u8 unk_104;
    u8 f_105;
};

extern "C" {
void func_02063158(Rec *arg0) {
    s32 v;

    if (((Ent *) arg0)->v88() != 0) {
        arg0->flags14 = (u8) (arg0->flags14 | 1);
    } else {
        arg0->flags14 = (u8) (arg0->flags14 & 0xFE);
    }
    v = arg0->f_a4;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_a8;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_ac;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_b0;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_b4;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_b8;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_bc;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_c0;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    v = arg0->f_c4;
    if (v < 0) {
        v = 0 - v;
    }
    if (v >= 0xA) {
        goto far;
    }
    arg0->f_105 = (u8) (arg0->f_105 & ~1);
    goto common;
far:
    arg0->f_105 = (u8) ((arg0->f_105 & ~1) | 1);
common:
    arg0->f_101 = 0xFF;

    ((Ent *) arg0)->v8C();
}
}
