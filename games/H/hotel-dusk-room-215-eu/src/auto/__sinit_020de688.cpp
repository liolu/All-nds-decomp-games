#include "m2c.h"

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

extern "C" {
extern const s32 data_020e9e00[];
extern const s32 data_020fbba4[];
}

/* Object with a destructor (the static ones are of many classes). */
struct Object {
    const void *vtable;
};

/* Interface (its only slot is pure) and the class derived from it ("CSpriteMgr" in the type information): each
   constructor sets its own vtable. */
struct SpriteMgrBase : Object {
    void Construct() {
        vtable = &data_020e9e00[4];
    }
};

struct SpriteMgr : SpriteMgrBase {
    void Construct() {
        SpriteMgrBase::Construct();
        vtable = data_020fbba4;
    }
};

struct Statics {
    u8 unk_000[0xB7C];
    SpriteMgr spriteMgr;
};

extern "C" {
void *__register_global_object(Object *object, void (*destructor)(Object *), Node *node);
void func_020061c0(Object *self);
void func_0200ad0c(Object *self);
void func_02005094(Object *self);
void func_02005910(Object *self);
void func_0200c918(Object *self);
void func_020085b0(Object *self);
void func_0200946c(Object *self);
void func_020096d8(Object *self);
void func_02081d10(Object *self);
void func_0207fe20(Object *self);
void func_020844d4(Object *self);
void func_0208b038(Object *self);
void func_0209903c(Object *self);
void func_0208f0e4(Object *self);
void func_02009a4c(Object *self);
void func_0200a7f4(Object *self);
void func_020b6ae0(Object *self);
void func_0201acbc(Object *self);
void func_0209c7f8(Object *self);
void func_020b56a8(Object *self);
void func_020989a8(Object *self);
void func_0205ad58(Object *self);
void func_0204cc48(Object *self);
void func_0200af94(Object *self);
void func_0206b1a4(Object *self);
void func_020061c4(Object *self);
void func_0200ad34(Object *self);
void func_020050dc(Object *self);
void func_02005964(Object *self);
void func_0200c91c(Object *self);
void func_020085cc(Object *self);
void func_02004f28(Object *self);
void func_02009470(Object *self);
void func_020096dc(Object *self);
void func_02081ef8(Object *self);
void func_0207fe30(Object *self);
void func_02084534(Object *self);
void func_0208b0f4(Object *self);
void func_02099040(Object *self);
void func_0208f1b4(Object *self);
void func_02009a74(Object *self);
void func_0200a82c(Object *self);
void func_020b6b70(Object *self);
void func_0201acdc(Object *self);
void func_0209c810(Object *self);
void func_020b56c4(Object *self);
void func_020989e0(Object *self);
void func_0205ada8(Object *self);
void func_0204cdf4(Object *self);
void func_0200afa4(Object *self);
void func_0206b1bc(Object *self);
extern Statics data_02100bbc;
extern Node data_02100bc0;
extern Node data_02100bcc;
extern Node data_02100bd8;
extern Node data_02100be4;
extern Node data_02100bf0;
extern Node data_02100bfc;
extern Node data_02100c08;
extern Node data_02100c14;
extern Node data_02100c20;
extern Node data_02100c2c;
extern Node data_02100c38;
extern Node data_02100c44;
extern Node data_02100c50;
extern Node data_02100c5c;
extern Node data_02100c68;
extern Node data_02100c74;
extern Node data_02100c80;
extern Node data_02100c8c;
extern Node data_02100c98;
extern Node data_02100ca4;
extern Node data_02100cb0;
extern Node data_02100cbc;
extern Node data_02100cc8;
extern Node data_02100cd4;
extern Node data_02100ce0;
extern Node data_02100cec;
extern Object data_02100cf8;
extern Object data_02100d0c;
extern Object data_02100d20;
extern Object data_02100d3a;
extern Object data_02100d58;
extern Object data_02100d78;
extern Object data_02100da8;
extern Object data_02100ddc;
extern Object data_02100e20;
extern Object data_02100e74;
extern Object data_02100ee8;
extern Object data_02100f6c;
extern Object data_02100ff8;
extern Object data_02101140;
extern Object data_021012b4;
extern Object data_02101494;
extern Object data_02101738;
extern Object data_02101a58;
extern Object data_02102128;
extern Object data_02102d5c;
extern Object data_02103e78;
extern Object data_02105024;
extern Object data_02107b98;
extern Object data_0210ac48;
extern Object data_0210f110;
extern Object data_02113694;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020de688(void) {
    func_020061c0(&data_02100ee8);
    __register_global_object(&data_02100ee8, func_020061c4, &data_02100cd4);

    func_0200ad0c(&data_02100ff8);
    __register_global_object(&data_02100ff8, func_0200ad34, &data_02100cb0);

    func_02005094(&data_02100d58);
    __register_global_object(&data_02100d58, func_020050dc, &data_02100c98);

    func_02005910(&data_02100e74);
    __register_global_object(&data_02100e74, func_02005964, &data_02100c68);

    func_0200c918(&data_02100f6c);
    __register_global_object(&data_02100f6c, func_0200c91c, &data_02100bd8);

    func_020085b0(&data_02100cf8);
    __register_global_object(&data_02100cf8, func_020085cc, &data_02100c74);

    data_02100bbc.spriteMgr.Construct();
    __register_global_object(&data_02101738, func_02004f28, &data_02100bcc);

    func_0200946c(&data_02100d20);
    __register_global_object(&data_02100d20, func_02009470, &data_02100be4);

    func_020096d8(&data_02100d3a);
    __register_global_object(&data_02100d3a, func_020096dc, &data_02100bfc);

    func_02081d10(&data_0210f110);
    __register_global_object(&data_0210f110, func_02081ef8, &data_02100c38);

    func_0207fe20(&data_02100d78);
    __register_global_object(&data_02100d78, func_0207fe30, &data_02100c08);

    func_020844d4(&data_02101a58);
    __register_global_object(&data_02101a58, func_02084534, &data_02100c14);

    func_0208b038(&data_02105024);
    __register_global_object(&data_02105024, func_0208b0f4, &data_02100c44);

    func_0209903c(&data_02113694);
    __register_global_object(&data_02113694, func_02099040, &data_02100cec);

    func_0208f0e4(&data_0210ac48);
    __register_global_object(&data_0210ac48, func_0208f1b4, &data_02100c5c);

    func_02009a4c(&data_02101140);
    __register_global_object(&data_02101140, func_02009a74, &data_02100cbc);

    func_0200a7f4(&data_02102128);
    __register_global_object(&data_02102128, func_0200a82c, &data_02100ca4);

    func_020b6ae0(&data_02103e78);
    __register_global_object(&data_02103e78, func_020b6b70, &data_02100c50);

    func_0201acbc(&data_02100e20);
    __register_global_object(&data_02100e20, func_0201acdc, &data_02100c80);

    func_0209c7f8(&data_02100ddc);
    __register_global_object(&data_02100ddc, func_0209c810, &data_02100cc8);

    func_020b56a8(&data_021012b4);
    __register_global_object(&data_021012b4, func_020b56c4, &data_02100bf0);

    func_020989a8(&data_02107b98);
    __register_global_object(&data_02107b98, func_020989e0, &data_02100c2c);

    func_0205ad58(&data_02101494);
    __register_global_object(&data_02101494, func_0205ada8, &data_02100c20);

    func_0204cc48(&data_02102d5c);
    __register_global_object(&data_02102d5c, func_0204cdf4, &data_02100ce0);

    func_0200af94(&data_02100d0c);
    __register_global_object(&data_02100d0c, func_0200afa4, &data_02100c8c);

    func_0206b1a4(&data_02100da8);
    __register_global_object(&data_02100da8, func_0206b1bc, &data_02100bc0);
}
}
