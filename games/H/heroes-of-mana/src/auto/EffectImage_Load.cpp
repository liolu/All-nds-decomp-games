#include "m2c.h"

struct VO {
    virtual void f0();
    virtual void f1();
    virtual void f2(void *);
    virtual s32 f3();
    virtual s32 f4();
};

extern "C" {
void ArchiveRes_ReadEntry(void *, s32);
void ArchiveRes_MakeBlob(void *, void *);
void ArchiveRes_FreeBuffer(void *);

s32 EffectImage_Load(u8 *arg0, s32 arg1) {
    s32 buf[3];
    VO *o;

    ArchiveRes_ReadEntry(arg0, arg1);
    ArchiveRes_MakeBlob(buf, arg0);
    o = (VO *) (arg0 + 0x10);
    o->f2(buf);
    ArchiveRes_FreeBuffer(arg0);
    *(s32 *) (arg0 + 0x20) = ((VO *) (arg0 + 0x10))->f3();
    *(s32 *) (arg0 + 0x1C) = ((VO *) (arg0 + 0x10))->f4();
    return 1;
}
}
