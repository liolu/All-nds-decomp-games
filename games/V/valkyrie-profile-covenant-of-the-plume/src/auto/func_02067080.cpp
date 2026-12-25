/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual s32 v1C();
    virtual s32 v20();
    virtual s32 v24();
    virtual s32 v28();
    virtual s32 v2C();
    virtual void v30(s32 a);
    u8 unk_04[0x10C];
    u8 unk_110;
    u8 unk_111;
};

extern "C" {
void func_020054ac(s32 a);

void func_02067080(Obj *arg0) {
    for (;;) {
        arg0->v30(0);
        if (arg0->unk_111 == 0 && arg0->unk_110 == 0) {
            return;
        }
        func_020054ac(1);
    }
}
}
