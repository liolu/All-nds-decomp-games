/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 used;
    s8 kind;
    u8 unk_02[2];
    void *handle;
    u8 unk_08[0xC];
    s32 nsct;
    u8 unk_18[8];
    s32 rest;
    u8 unk_24[0x20];
} Obj;

void func_020da33c(s32, s32, Obj *, s32, s32);
void func_020deb88(char *msg);
void func_020e0c24(void *handle);
void func_020dd47c(void);
s32 func_020e0d64(void *handle);
void func_020da2d4(Obj *obj);
void func_020dd470(void);

s32 func_020da0cc(Obj *obj) {
    func_020da33c(5, 0, obj, -1, -1);
    if (obj == 0) {
        func_020deb88(data_0212fa64);
        return -3;
    }
    if (obj->kind == 1) {
        return obj->nsct;
    }
    if (obj->kind == 3) {
        obj->kind = 1;
        return obj->nsct;
    }
    if (obj->handle == 0) {
        func_020deb88(data_0212fa88);
        return -1;
    }
    func_020e0c24(obj->handle);
    func_020dd47c();
    obj->rest = func_020e0d64(obj->handle) - obj->nsct;
    func_020da2d4(obj);
    obj->kind = 1;
    func_020dd470();
    func_020da33c(5, 1, obj, -1, -1);
    return obj->nsct;
}
