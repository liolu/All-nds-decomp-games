/* compiler: 1.2/sp3 */
#include "m2c.h"

struct A {
    virtual void f0();
    virtual void f1();
    s32 f4;
    s32 f8;
};

extern "C" {
extern s32 data_ov110_020e3c68[];
extern s32 data_ov110_020e3c8c[];
void *Movie_AllocStreamObject(s32);
s32 Movie_StreamAttachFile(A *, s32);
void *Movie_AllocDecoderObject(s32);
void *Movie_InitDecoderPointers(void *);
s32 Movie_OpenDecoderOnStream(void *, A *, s32, s32);
void Movie_ShutdownDecoder(void *);
void Movie_FreeDecoderObject(void *);
void *Movie_CreateDecoder(s32 a0, s32 a1, s32 a2);
}

void *Movie_CreateDecoder(s32 a0, s32 a1, s32 a2) {
    A *p = (A *) Movie_AllocStreamObject(0x14);
    void *q;
    if (p != 0) {
        *(s32 **) p = data_ov110_020e3c68;
        p->f4       = 0;
        p->f8       = 0;
        *(s32 **) p = data_ov110_020e3c8c;
    }
    if (p == 0) {
        return 0;
    }
    if (Movie_StreamAttachFile(p, a0) == 0) {
        if (p != 0) {
            p->f1();
        }
        return 0;
    }
    q = Movie_AllocDecoderObject(0x130);
    if (q != 0) {
        q = Movie_InitDecoderPointers(q);
    }
    if (Movie_OpenDecoderOnStream(q, p, a1, a2 != 0) == 0) {
        if (q != 0) {
            Movie_ShutdownDecoder(q);
            Movie_FreeDecoderObject(q);
        }
        return 0;
    }
    return q;
}
