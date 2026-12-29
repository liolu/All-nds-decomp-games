/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s8 used;
    s8 kind;
    u8 unk_02[2];
    void *handle;
    u8 unk_08[0x3C];
} Obj;

void func_020da33c(s32, s32, Obj *, s32, s32);
void func_020da0cc(Obj *);
void func_020e0e44(void *);
void func_020e0f88(void *);
void func_0211035c(void *, s32, u32);

void func_020da22c(Obj *arg0) {
    void *handle;

    func_020da33c(3, 0, arg0, -1, -1);
    if (arg0 == 0) {
        return;
    }
    if (arg0->kind == 2) {
        func_020da0cc(arg0);
    }
    if (arg0->handle != 0) {
        arg0->used   = 0;
        handle       = arg0->handle;
        arg0->handle = 0;
        func_020e0e44(handle);
        func_020e0f88(handle);
    }
    func_0211035c(arg0, 0, 0x44);
    func_020da33c(3, 1, arg0, -1, -1);
}
