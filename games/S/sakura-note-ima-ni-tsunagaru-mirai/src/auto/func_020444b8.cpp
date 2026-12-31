/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
void func_02062094(void *);
void func_0206245c(void *, s32, s32, void *);
void func_0206248c(void *, s32, s32, void *);
void func_0205878c(void *, s32, s32, s32);
}

struct Obj {
    u8 pad[0x1C];
    s32 unk_1C;
    u8 pad_20[0x96C - 0x20];
    Obj() { func_02062094(this); }
};

struct Desc {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s16 unk_1C;
};

extern "C" s32 func_020444b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj *obj;
    Desc desc;

    obj = new Obj;
    if (obj == 0) {
        return 0;
    }
    desc.unk_00 = 0;
    desc.unk_04 = arg3;
    desc.unk_08 = arg4;
    desc.unk_14 = 0;
    desc.unk_10 = 0;
    desc.unk_1C = 0;
    if (arg2 != 0) {
        func_0206245c(obj, arg1, 2, &desc);
    } else {
        func_0206248c(obj, arg1, 2, &desc);
    }
    func_0205878c(obj, arg3, arg4, 0);
    return obj->unk_1C;
}
