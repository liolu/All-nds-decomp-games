/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class Obj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual s32 v2C();
};

struct Node {
    void *vt;
    s32 unk_04;
    s32 unk_08;
    void *unk_0C;
    s32 unk_10;
    u8 unk_14;
};

struct Glob {
    u8 unk_00[8];
    s32 unk_08;
    Obj *obj;
};

extern "C" {
extern Glob data_020b8bd0;
extern s32 data_0209f7fc;
extern s32 data_0209f938;
extern s32 data_020a0ebc;
extern s32 data_020a0e0c;
extern const s32 data_020b8260;
extern const s32 data_020b8b98;

s32 func_0204e330(s32 size);
void func_0204ffe4(s32 a, void *b, void *c);
void func_0204e410(s32 p);
void func_0205249c(s32 a, void *b, s32 c, void *d);

void func_02062bc8(void) {
    Node *node;

    if (data_020b8bd0.obj != 0) {
        if (data_020b8bd0.obj != 0) {
            data_020b8bd0.obj->v04();
        }
        data_020b8bd0.obj = 0;
    }
    node = (Node *) func_0204e330(0x18);
    if (node != 0) {
        node->vt     = &data_0209f7fc;
        node->unk_04 = 0;
        node->unk_08 = 0;
        node->vt     = &data_0209f938;
        node->unk_0C = 0;
        node->unk_14 = 0;
        node->unk_10 = ((Obj *) node)->v2C();
        node->vt     = &data_020a0ebc;
    }
    data_020b8bd0.obj = (Obj *) node;
    func_0204ffe4(data_020b8260, node, &data_020b8bd0);
    if (data_020b8bd0.unk_08 != 0) {
        func_0204e410(data_020b8bd0.unk_08);
        data_020b8bd0.unk_08 = 0;
    }
    {
        s32 *blk = (s32 *) func_0204e330(4);

        if (blk != 0) {
            *blk = (s32) &data_020a0e0c;
        }
        data_020b8bd0.unk_08 = (s32) blk;
        func_0205249c(data_020b8b98, blk, 0, &data_020b8bd0);
    }
}
}
