#include "m2c.h"

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

extern "C" {
extern const s32 data_020e70e0_usa[];
extern const s32 data_020f9174[];
}

/* Object with a destructor (the static ones are of many classes). */
struct Object {
    const void *vtable;
};

/* Interface (its only slot is pure) and the class derived from it ("CSpriteMgr" in the type information): each
   constructor sets its own vtable. */
struct SpriteMgrBase : Object {
    void Construct() {
        vtable = &data_020e70e0_usa[4];
    }
};

struct SpriteMgr : SpriteMgrBase {
    void Construct() {
        SpriteMgrBase::Construct();
        vtable = data_020f9174;
    }
};

struct Statics {
    u8 unk_000[0xb80];
    SpriteMgr spriteMgr;
};

extern "C" {
void *__register_global_object(Object *object, void (*destructor)(Object *), Node *node);
void func_02006104(Object *self);
void func_0200abe0(Object *self);
void func_02004fd8(Object *self);
void func_02005854(Object *self);
void func_0200c754(Object *self);
void func_020084f4(Object *self);
void func_020093b0(Object *self);
void func_0200961c(Object *self);
void func_0208121c(Object *self);
void func_0207f32c(Object *self);
void func_020839e0(Object *self);
void func_0208a544(Object *self);
void func_02098fa0(Object *self);
void func_0208f138(Object *self);
void func_02009990(Object *self);
void func_0200a6c8(Object *self);
void func_020b6290(Object *self);
void func_0201a644(Object *self);
void func_0209c75c(Object *self);
void func_020b4e58(Object *self);
void func_0209890c(Object *self);
void func_0205a9fc(Object *self);
void func_0204c8dc(Object *self);
void func_0200ae0c(Object *self);
void func_0206ae64(Object *self);
void func_02006108(Object *self);
void func_0200ac08(Object *self);
void func_02005020(Object *self);
void func_020058a8(Object *self);
void func_0200c758(Object *self);
void func_02008510(Object *self);
void func_02004e6c(Object *self);
void func_020093b4(Object *self);
void func_02009620(Object *self);
void func_02081404(Object *self);
void func_0207f33c(Object *self);
void func_02083a40(Object *self);
void func_0208a600(Object *self);
void func_02098fa4(Object *self);
void func_0208f208(Object *self);
void func_020099b8(Object *self);
void func_0200a700(Object *self);
void func_020b6320(Object *self);
void func_0201a664(Object *self);
void func_0209c774(Object *self);
void func_020b4e74(Object *self);
void func_02098944(Object *self);
void func_0205aa4c(Object *self);
void func_0204ca88(Object *self);
void func_0200ae1c(Object *self);
void func_0206ae7c(Object *self);
extern Statics data_020fdb1c;
extern Node data_020fdb20;
extern Node data_020fdb2c;
extern Node data_020fdb38;
extern Node data_020fdb44;
extern Node data_020fdb50;
extern Node data_020fdb5c;
extern Node data_020fdb68;
extern Node data_020fdb74;
extern Node data_020fdb80;
extern Node data_020fdb8c;
extern Node data_020fdb98;
extern Node data_020fdba4;
extern Node data_020fdbb0;
extern Node data_020fdbbc;
extern Node data_020fdbc8;
extern Node data_020fdbd4;
extern Node data_020fdbe0;
extern Node data_020fdbec;
extern Node data_020fdbf8;
extern Node data_020fdc04;
extern Node data_020fdc10;
extern Node data_020fdc1c;
extern Node data_020fdc28;
extern Node data_020fdc34;
extern Node data_020fdc40;
extern Node data_020fdc4c;
extern Object data_020fdc58;
extern Object data_020fdc6c;
extern Object data_020fdc80;
extern Object data_020fdc9a;
extern Object data_020fdcb8;
extern Object data_020fdcd8;
extern Object data_020fdd08;
extern Object data_020fdd3c;
extern Object data_020fdd80;
extern Object data_020fddd4;
extern Object data_020fde48;
extern Object data_020fdecc;
extern Object data_020fdf58;
extern Object data_020fe0a0;
extern Object data_020fe218;
extern Object data_020fe3f8;
extern Object data_020fe69c;
extern Object data_020fe9bc;
extern Object data_020ff08c;
extern Object data_020ffcc0;
extern Object data_02100ddc;
extern Object data_02101f88;
extern Object data_02104afc;
extern Object data_02107bac;
extern Object data_0210c074;
extern Object data_021105f8;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dc934(void) {
    func_02006104(&data_020fde48);
    __register_global_object(&data_020fde48, func_02006108, &data_020fdc34);

    func_0200abe0(&data_020fdf58);
    __register_global_object(&data_020fdf58, func_0200ac08, &data_020fdc10);

    func_02004fd8(&data_020fdcb8);
    __register_global_object(&data_020fdcb8, func_02005020, &data_020fdbf8);

    func_02005854(&data_020fddd4);
    __register_global_object(&data_020fddd4, func_020058a8, &data_020fdbc8);

    func_0200c754(&data_020fdecc);
    __register_global_object(&data_020fdecc, func_0200c758, &data_020fdb38);

    func_020084f4(&data_020fdc58);
    __register_global_object(&data_020fdc58, func_02008510, &data_020fdbd4);

    data_020fdb1c.spriteMgr.Construct();
    __register_global_object(&data_020fe69c, func_02004e6c, &data_020fdb2c);

    func_020093b0(&data_020fdc80);
    __register_global_object(&data_020fdc80, func_020093b4, &data_020fdb44);

    func_0200961c(&data_020fdc9a);
    __register_global_object(&data_020fdc9a, func_02009620, &data_020fdb5c);

    func_0208121c(&data_0210c074);
    __register_global_object(&data_0210c074, func_02081404, &data_020fdb98);

    func_0207f32c(&data_020fdcd8);
    __register_global_object(&data_020fdcd8, func_0207f33c, &data_020fdb68);

    func_020839e0(&data_020fe9bc);
    __register_global_object(&data_020fe9bc, func_02083a40, &data_020fdb74);

    func_0208a544(&data_02101f88);
    __register_global_object(&data_02101f88, func_0208a600, &data_020fdba4);

    func_02098fa0(&data_021105f8);
    __register_global_object(&data_021105f8, func_02098fa4, &data_020fdc4c);

    func_0208f138(&data_02107bac);
    __register_global_object(&data_02107bac, func_0208f208, &data_020fdbbc);

    func_02009990(&data_020fe0a0);
    __register_global_object(&data_020fe0a0, func_020099b8, &data_020fdc1c);

    func_0200a6c8(&data_020ff08c);
    __register_global_object(&data_020ff08c, func_0200a700, &data_020fdc04);

    func_020b6290(&data_02100ddc);
    __register_global_object(&data_02100ddc, func_020b6320, &data_020fdbb0);

    func_0201a644(&data_020fdd80);
    __register_global_object(&data_020fdd80, func_0201a664, &data_020fdbe0);

    func_0209c75c(&data_020fdd3c);
    __register_global_object(&data_020fdd3c, func_0209c774, &data_020fdc28);

    func_020b4e58(&data_020fe218);
    __register_global_object(&data_020fe218, func_020b4e74, &data_020fdb50);

    func_0209890c(&data_02104afc);
    __register_global_object(&data_02104afc, func_02098944, &data_020fdb8c);

    func_0205a9fc(&data_020fe3f8);
    __register_global_object(&data_020fe3f8, func_0205aa4c, &data_020fdb80);

    func_0204c8dc(&data_020ffcc0);
    __register_global_object(&data_020ffcc0, func_0204ca88, &data_020fdc40);

    func_0200ae0c(&data_020fdc6c);
    __register_global_object(&data_020fdc6c, func_0200ae1c, &data_020fdbec);

    func_0206ae64(&data_020fdd08);
    __register_global_object(&data_020fdd08, func_0206ae7c, &data_020fdb20);
}
}
