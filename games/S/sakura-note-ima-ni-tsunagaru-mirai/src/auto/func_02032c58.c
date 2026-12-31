/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk0[0x64];
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 unk74[0x34];
} Screen;

Screen *func_02031a3c(void);
void func_0200b21c(u32 addr, s32 a, s32 b, s32 c, s32 d);

void func_02032c58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Screen *s = func_02031a3c();
    if (arg0 == 0) {
        s[0].a = (s8) arg1;
        s[0].b = (s8) arg2;
        s[0].c = (s8) arg3;
        s[0].d = (s8) arg4;
        func_0200b21c(0x04000050, s[0].a, s[0].b, s[0].c, s[0].d);
    } else {
        s[1].a = (s8) arg1;
        s[1].b = (s8) arg2;
        s[1].c = (s8) arg3;
        s[1].d = (s8) arg4;
        func_0200b21c(0x04001050, s[1].a, s[1].b, s[1].c, s[1].d);
    }
}
