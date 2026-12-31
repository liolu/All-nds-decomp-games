/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u16 a; u16 b; } Half;
typedef struct { s32 w[10]; } Raw10;
typedef struct { s32 x; s32 y; } Pt;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u16 f10;
    Pt f14;
    Pt f1C;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    Raw10 info;
    Half f5C[6];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} Out;
typedef struct { u8 pad[0x4ac]; Out saved; } Obj;
extern "C" {
void func_0205f134(Obj *o, Out *src) { o->saved = *src; }
}
