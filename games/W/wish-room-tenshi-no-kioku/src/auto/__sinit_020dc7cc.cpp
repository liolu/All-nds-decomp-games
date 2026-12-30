#include "m2c.h"

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

extern "C" {
extern const s32 data_020e72c0[];
extern const s32 data_020f9a50[];
}

/* Object with a destructor (the static ones are of many classes). */
struct Object {
    const void *vtable;
};

/* Interface (its only slot is pure) and the class derived from it ("CSpriteMgr" in the type information): each
   constructor sets its own vtable. */
struct SpriteMgrBase : Object {
    void Construct() {
        vtable = &data_020e72c0[4];
    }
};

struct SpriteMgr : SpriteMgrBase {
    void Construct() {
        SpriteMgrBase::Construct();
        vtable = data_020f9a50;
    }
};

struct Statics {
    u8 unk_000[0xB78];
    SpriteMgr spriteMgr;
};

extern "C" {
void *__register_global_object(Object *object, void (*destructor)(Object *), Node *node);
void func_02006114(Object *self);
void func_0200ac60(Object *self);
void func_02004fe8(Object *self);
void func_02005864(Object *self);
void func_0200c844(Object *self);
void func_02008504(Object *self);
void func_020093c0(Object *self);
void func_0200962c(Object *self);
void func_0208094c(Object *self);
void func_0207ea5c(Object *self);
void func_02083110(Object *self);
void func_02089c74(Object *self);
void func_02097544(Object *self);
void func_0208d99c(Object *self);
void func_020099a0(Object *self);
void func_0200a748(Object *self);
void func_020b4e30(Object *self);
void func_0201a158(Object *self);
void func_0209acbc(Object *self);
void func_020b39f8(Object *self);
void func_02097020(Object *self);
void func_0205a524(Object *self);
void func_0204c490(Object *self);
void func_0200aee8(Object *self);
void func_0206a6e8(Object *self);
void func_02006118(Object *self);
void func_0200ac88(Object *self);
void func_02005030(Object *self);
void func_020058b8(Object *self);
void func_0200c848(Object *self);
void func_02008520(Object *self);
void func_02004e7c(Object *self);
void func_020093c4(Object *self);
void func_02009630(Object *self);
void func_02080b34(Object *self);
void func_0207ea6c(Object *self);
void func_02083170(Object *self);
void func_02089d30(Object *self);
void func_02097548(Object *self);
void func_0208da6c(Object *self);
void func_020099c8(Object *self);
void func_0200a780(Object *self);
void func_020b4ec0(Object *self);
void func_0201a178(Object *self);
void func_0209acd4(Object *self);
void func_020b3a14(Object *self);
void func_02097048(Object *self);
void func_0205a574(Object *self);
void func_0204c63c(Object *self);
void func_0200aef8(Object *self);
void func_0206a700(Object *self);
extern Node data_020fdc64;
extern Node data_020fdc94;
extern Node data_020fdc10;
extern Node data_020fdc04;
extern Node data_020fdbe0;
extern Node data_020fdc1c;
extern Node data_020fdbec;
extern Node data_020fdc58;
extern Node data_020fdd00;
extern Node data_020fdc40;
extern Node data_020fdc34;
extern Node data_020fdc28;
extern Node data_020fdc70;
extern Node data_020fdcf4;
extern Node data_020fdce8;
extern Node data_020fdcac;
extern Node data_020fdca0;
extern Node data_020fdc7c;
extern Node data_020fdcc4;
extern Node data_020fdc4c;
extern Node data_020fdcdc;
extern Node data_020fdcd0;
extern Node data_020fdbf8;
extern Node data_020fdc88;
extern Node data_020fdcb8;
extern Node data_020fdd0c;
extern Object data_020fdd2c;
extern Object data_020fdd18;
extern Object data_020fdd40;
extern Object data_020fdd5a;
extern Object data_020fdd78;
extern Object data_020fdd98;
extern Object data_020fddc8;
extern Object data_020fddfc;
extern Object data_020fde40;
extern Object data_020fde94;
extern Object data_020fdf08;
extern Object data_020fdf8c;
extern Object data_020fe018;
extern Object data_020fe160;
extern Object data_020fe2d4;
extern Object data_020fe4b4;
extern Object data_020fe758;
extern Object data_020fea78;
extern Object data_020ff148;
extern Object data_020ffd7c;
extern Object data_02100e98;
extern Object data_02102044;
extern Object data_02104738;
extern Object data_021077c0;
extern Object data_0210bc88;
extern Object data_0211020c;
}

namespace storage {
    extern "C" {
    extern Statics data_020fdbe0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dc7cc(void) {
    func_02006114(&data_020fdf08);
    __register_global_object(&data_020fdf08, func_02006118, &data_020fdc88);

    func_0200ac60(&data_020fe018);
    __register_global_object(&data_020fe018, func_0200ac88, &data_020fdcdc);

    func_02004fe8(&data_020fdd78);
    __register_global_object(&data_020fdd78, func_02005030, &data_020fdcc4);

    func_02005864(&data_020fde94);
    __register_global_object(&data_020fde94, func_020058b8, &data_020fdce8);

    func_0200c844(&data_020fdf8c);
    __register_global_object(&data_020fdf8c, func_0200c848, &data_020fdc10);

    func_02008504(&data_020fdd2c);
    __register_global_object(&data_020fdd2c, func_02008520, &data_020fdcac);

    storage::data_020fdbe0.spriteMgr.Construct();
    __register_global_object(&data_020fe758, func_02004e7c, &data_020fdc94);

    func_020093c0(&data_020fdd40);
    __register_global_object(&data_020fdd40, func_020093c4, &data_020fdc04);

    func_0200962c(&data_020fdd5a);
    __register_global_object(&data_020fdd5a, func_02009630, &data_020fdc1c);

    func_0208094c(&data_0210bc88);
    __register_global_object(&data_0210bc88, func_02080b34, &data_020fdc34);

    func_0207ea5c(&data_020fdd98);
    __register_global_object(&data_020fdd98, func_0207ea6c, &data_020fdbec);

    func_02083110(&data_020fea78);
    __register_global_object(&data_020fea78, func_02083170, &data_020fdc58);

    func_02089c74(&data_02102044);
    __register_global_object(&data_02102044, func_02089d30, &data_020fdc28);

    func_02097544(&data_0211020c);
    __register_global_object(&data_0211020c, func_02097548, &data_020fdd0c);

    func_0208d99c(&data_021077c0);
    __register_global_object(&data_021077c0, func_0208da6c, &data_020fdcf4);

    func_020099a0(&data_020fe160);
    __register_global_object(&data_020fe160, func_020099c8, &data_020fdcd0);

    func_0200a748(&data_020ff148);
    __register_global_object(&data_020ff148, func_0200a780, &data_020fdc4c);

    func_020b4e30(&data_02100e98);
    __register_global_object(&data_02100e98, func_020b4ec0, &data_020fdc70);

    func_0201a158(&data_020fde40);
    __register_global_object(&data_020fde40, func_0201a178, &data_020fdca0);

    func_0209acbc(&data_020fddfc);
    __register_global_object(&data_020fddfc, func_0209acd4, &data_020fdbf8);

    func_020b39f8(&data_020fe2d4);
    __register_global_object(&data_020fe2d4, func_020b3a14, &data_020fdbe0);

    func_02097020(&data_02104738);
    __register_global_object(&data_02104738, func_02097048, &data_020fdc40);

    func_0205a524(&data_020fe4b4);
    __register_global_object(&data_020fe4b4, func_0205a574, &data_020fdd00);

    func_0204c490(&data_020ffd7c);
    __register_global_object(&data_020ffd7c, func_0204c63c, &data_020fdcb8);

    func_0200aee8(&data_020fdd18);
    __register_global_object(&data_020fdd18, func_0200aef8, &data_020fdc7c);

    func_0206a6e8(&data_020fddc8);
    __register_global_object(&data_020fddc8, func_0206a700, &data_020fdc64);
}
}
