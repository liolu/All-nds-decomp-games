#include "m2c.h"
struct TexAnimView {
    virtual s32 f0();
    virtual s32 f1();
    virtual s32 f2();
    virtual s32 f3();
    virtual s32 Reset();
    virtual s32 f5();
    virtual s32 f6();
    virtual s32 f7();
    virtual s32 f8();
    virtual s32 f9();
    virtual s32 f10();
    virtual s32 f11();
    virtual s32 f12();
    virtual s32 f13();
    virtual s32 f14();
    virtual s32 f15();
};
extern "C" {
extern s32 gTexAnimPlayerVtable[];
void *TexAnimPlayer_Construct(void *player, s32 data) {
    *(void **) player               = (void *) gTexAnimPlayerVtable;
    *(s32 *) ((u8 *) player + 4)    = data;
    *(s32 *) ((u8 *) player + 0x14) = 0;
    *(s32 *) ((u8 *) player + 0x18) = 0;
    ((TexAnimView *) player)->Reset();
    return player;
}
}
