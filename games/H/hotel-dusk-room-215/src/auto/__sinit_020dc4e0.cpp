#include "m2c.h"

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

extern "C" {
extern const s32 data_020e70e0[];
extern const s32 data_020f925c[];
}

/* Object with a destructor (the static ones are of many classes). */
struct Object {
    const void *vtable;
};

/* Interface (its only slot is pure) and the class derived from it ("CSpriteMgr" in the type information): each
   constructor sets its own vtable. */
struct SpriteMgrBase : Object {
    void Construct() {
        vtable = &data_020e70e0[4];
    }
};

struct SpriteMgr : SpriteMgrBase {
    void Construct() {
        SpriteMgrBase::Construct();
        vtable = data_020f925c;
    }
};

struct Statics {
    u8 unk_000[0xB7C];
    SpriteMgr spriteMgr;
};

extern "C" {
void *__register_global_object(Object *object, void (*destructor)(Object *), Node *node);
void func_0200612c(Object *self);
void func_0200ac44(Object *self);
void func_02005000(Object *self);
void func_0200587c(Object *self);
void func_0200c7e0(Object *self);
void func_0200851c(Object *self);
void func_020093d8(Object *self);
void func_02009644(Object *self);
void func_020804fc(Object *self);
void func_0207e60c(Object *self);
void func_02082cc0(Object *self);
void func_02089824(Object *self);
void func_0209753c(Object *self);
void func_0208d8d0(Object *self);
void func_020099b8(Object *self);
void func_0200a72c(Object *self);
void func_020b4b04(Object *self);
void func_0201a048(Object *self);
void func_0209acb4(Object *self);
void func_020b36cc(Object *self);
void func_02097018(Object *self);
void func_0205a0a4(Object *self);
void func_0204bfe0(Object *self);
void func_0200aecc(Object *self);
void func_0206a26c(Object *self);
void func_02006130(Object *self);
void func_0200ac6c(Object *self);
void func_02005048(Object *self);
void func_020058d0(Object *self);
void func_0200c7e4(Object *self);
void func_02008538(Object *self);
void func_02004e94(Object *self);
void func_020093dc(Object *self);
void func_02009648(Object *self);
void func_020806e4(Object *self);
void func_0207e61c(Object *self);
void func_02082d20(Object *self);
void func_020898e0(Object *self);
void func_02097540(Object *self);
void func_0208d9a0(Object *self);
void func_020099e0(Object *self);
void func_0200a764(Object *self);
void func_020b4b94(Object *self);
void func_0201a068(Object *self);
void func_0209accc(Object *self);
void func_020b36e8(Object *self);
void func_02097040(Object *self);
void func_0205a0f4(Object *self);
void func_0204c18c(Object *self);
void func_0200aedc(Object *self);
void func_0206a284(Object *self);
extern Statics data_020fd6dc;
extern Node data_020fd6e0;
extern Node data_020fd6ec;
extern Node data_020fd6f8;
extern Node data_020fd704;
extern Node data_020fd710;
extern Node data_020fd71c;
extern Node data_020fd728;
extern Node data_020fd734;
extern Node data_020fd740;
extern Node data_020fd74c;
extern Node data_020fd758;
extern Node data_020fd764;
extern Node data_020fd770;
extern Node data_020fd77c;
extern Node data_020fd788;
extern Node data_020fd794;
extern Node data_020fd7a0;
extern Node data_020fd7ac;
extern Node data_020fd7b8;
extern Node data_020fd7c4;
extern Node data_020fd7d0;
extern Node data_020fd7dc;
extern Node data_020fd7e8;
extern Node data_020fd7f4;
extern Node data_020fd800;
extern Node data_020fd80c;
extern Object data_020fd818;
extern Object data_020fd82c;
extern Object data_020fd840;
extern Object data_020fd85a;
extern Object data_020fd878;
extern Object data_020fd898;
extern Object data_020fd8c8;
extern Object data_020fd8fc;
extern Object data_020fd940;
extern Object data_020fd994;
extern Object data_020fda08;
extern Object data_020fda8c;
extern Object data_020fdb18;
extern Object data_020fdc60;
extern Object data_020fddd4;
extern Object data_020fdfb4;
extern Object data_020fe258;
extern Object data_020fe578;
extern Object data_020fec48;
extern Object data_020ff87c;
extern Object data_02100998;
extern Object data_02101b44;
extern Object data_021046b8;
extern Object data_02107740;
extern Object data_0210bc08;
extern Object data_0211018c;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dc4e0(void) {
    func_0200612c(&data_020fda08);
    __register_global_object(&data_020fda08, func_02006130, &data_020fd7f4);

    func_0200ac44(&data_020fdb18);
    __register_global_object(&data_020fdb18, func_0200ac6c, &data_020fd7d0);

    func_02005000(&data_020fd878);
    __register_global_object(&data_020fd878, func_02005048, &data_020fd7b8);

    func_0200587c(&data_020fd994);
    __register_global_object(&data_020fd994, func_020058d0, &data_020fd788);

    func_0200c7e0(&data_020fda8c);
    __register_global_object(&data_020fda8c, func_0200c7e4, &data_020fd6f8);

    func_0200851c(&data_020fd818);
    __register_global_object(&data_020fd818, func_02008538, &data_020fd794);

    data_020fd6dc.spriteMgr.Construct();
    __register_global_object(&data_020fe258, func_02004e94, &data_020fd6ec);

    func_020093d8(&data_020fd840);
    __register_global_object(&data_020fd840, func_020093dc, &data_020fd704);

    func_02009644(&data_020fd85a);
    __register_global_object(&data_020fd85a, func_02009648, &data_020fd71c);

    func_020804fc(&data_0210bc08);
    __register_global_object(&data_0210bc08, func_020806e4, &data_020fd758);

    func_0207e60c(&data_020fd898);
    __register_global_object(&data_020fd898, func_0207e61c, &data_020fd728);

    func_02082cc0(&data_020fe578);
    __register_global_object(&data_020fe578, func_02082d20, &data_020fd734);

    func_02089824(&data_02101b44);
    __register_global_object(&data_02101b44, func_020898e0, &data_020fd764);

    func_0209753c(&data_0211018c);
    __register_global_object(&data_0211018c, func_02097540, &data_020fd80c);

    func_0208d8d0(&data_02107740);
    __register_global_object(&data_02107740, func_0208d9a0, &data_020fd77c);

    func_020099b8(&data_020fdc60);
    __register_global_object(&data_020fdc60, func_020099e0, &data_020fd7dc);

    func_0200a72c(&data_020fec48);
    __register_global_object(&data_020fec48, func_0200a764, &data_020fd7c4);

    func_020b4b04(&data_02100998);
    __register_global_object(&data_02100998, func_020b4b94, &data_020fd770);

    func_0201a048(&data_020fd940);
    __register_global_object(&data_020fd940, func_0201a068, &data_020fd7a0);

    func_0209acb4(&data_020fd8fc);
    __register_global_object(&data_020fd8fc, func_0209accc, &data_020fd7e8);

    func_020b36cc(&data_020fddd4);
    __register_global_object(&data_020fddd4, func_020b36e8, &data_020fd710);

    func_02097018(&data_021046b8);
    __register_global_object(&data_021046b8, func_02097040, &data_020fd74c);

    func_0205a0a4(&data_020fdfb4);
    __register_global_object(&data_020fdfb4, func_0205a0f4, &data_020fd740);

    func_0204bfe0(&data_020ff87c);
    __register_global_object(&data_020ff87c, func_0204c18c, &data_020fd800);

    func_0200aecc(&data_020fd82c);
    __register_global_object(&data_020fd82c, func_0200aedc, &data_020fd7ac);

    func_0206a26c(&data_020fd8c8);
    __register_global_object(&data_020fd8c8, func_0206a284, &data_020fd6e0);
}
}
