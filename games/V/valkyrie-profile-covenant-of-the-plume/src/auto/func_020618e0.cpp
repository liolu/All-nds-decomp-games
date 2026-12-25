/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Ent {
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
    virtual s32 v30();
    virtual s32 v34();
    virtual s32 v38();
    virtual s32 v3C();
    virtual s32 v40();
    virtual s32 v44();
    virtual s32 v48();
    virtual s32 v4C();
    virtual s32 v50();
    virtual s32 v54();
    virtual s32 v58();
    virtual s32 v5C();
    virtual s32 v60();
    virtual s32 v64();
    virtual s32 v68();
    virtual s32 v6C();
    virtual s32 v70();
    virtual s32 v74();
    virtual s32 v78();
    virtual s32 v7C();
    virtual s32 v80();
    u8 unk_04[0xEA];
    u8 unk_EE;
};

struct Obj {
    u8 unk_00[0xF4];
    Ent **arrA;
    u8 unk_F8[4];
    Ent **arrB;
    s32 cntA;
    s32 cntB;
};

extern "C" {
void func_020618e0(Obj *arg0, s32 arg1) {
    s32 n;
    s32 i;
    s32 one;
    Ent *e;

    one = 1;
    if (arg1 != 0) {
        n = arg0->cntA;
        for (i = 0; i < n; i++) {
            e = arg0->arrA[i];
            if (e->unk_EE == 0) {
                if (e->v80() != 0) {
                    e->unk_EE = (u8) one;
                }
            }
        }
    }
    n = arg0->cntB;
    for (i = 0; i < n; i++) {
        e = arg0->arrB[i];
        if (e->unk_EE == 0) {
            if (e->v80() != 0) {
                e->unk_EE = (u8) one;
            }
        }
    }
}
}
