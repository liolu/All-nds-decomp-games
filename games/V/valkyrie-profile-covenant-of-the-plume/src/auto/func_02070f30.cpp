/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02070f30 */
#include "m2c.h"

typedef unsigned long size_t;

struct Emitter;
struct Manager;

extern "C" {
void *func_0204e330(unsigned long size);
void *func_0204e3a0(u32 size);
void func_0204e410(void *p);
void func_0204e454(void *p);
void *func_020101b4(void *p, int value, u32 size);
void func_0206b1e8(void *self);
void func_0206b910(void *self);
void func_0206b950(void *self);
void func_0206ba00(void *self);
void func_0206ba40(void *self);
void func_02071c48(void *self);
void func_02074708(void *self);
void func_0206b6e4(void *self, Emitter *emitter);
void func_0206b718(void *self, void *model);
void func_02071ca8(Emitter *emitter);
void func_02071cb8(Emitter *emitter);
void func_02071d1c(Emitter *emitter, u8 index);
void func_02074774(void *model, u16 value);
void func_0204ffe4(Manager *manager, void *object);
extern int data_0209fbb4[];
extern int data_020a8a00[];
extern int data_020a8abc[];
extern int data_020a8be8[];
extern int data_020a8c94[];
extern int data_020a8d54[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int now);
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void start();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void refresh();
};

struct Vec3 {
    s32 x, y, z;
};

struct Vec4 {
    s32 x, y, z, w;
};

struct RotationPart {
    /* 0x00 */ Vec3 unk_00[4];
    /* 0x30 */ u8 unk_30;
    /* 0x31 */ u8 unk_31;

    RotationPart() {
        func_0206b910(this);
    }
};

struct SwirlPart {
    /* 0x00 */ Vec3 unk_00[12];
    /* 0x90 */ u8 unk_90;
    /* 0x91 */ u8 unk_91;
    /* 0x92 */ u8 unk_92;
    /* 0x93 */ u8 unk_93;
    /* 0x94 */ u8 unk_94;
    /* 0x95 */ u8 unk_95;

    SwirlPart() {
        func_0206b950(this);
    }
};

struct ColorPart {
    /* 0x00 */ Vec4 unk_00[3];
    /* 0x30 */ u8 unk_30;
    /* 0x31 */ u8 unk_31;

    ColorPart() {
        func_0206ba00(this);
    }
};

struct AnimPart {
    /* 0x00 */ Vec3 unk_00[4];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ s32 unk_44;
    /* 0x48 */ s32 unk_48;
    /* 0x4C */ s32 unk_4C;
    /* 0x50 */ u8 unk_50;
    /* 0x51 */ u8 unk_51;
    /* 0x52 */ u8 unk_52;
    /* 0x53 */ u8 unk_53;
    /* 0x54 */ u8 unk_54;
    /* 0x55 */ u8 unk_55;
    /* 0x56 */ u8 unk_56;
    /* 0x57 */ u8 unk_57;
    /* 0x58 */ u8 unk_58;
    /* 0x59 */ u8 unk_59;
    /* 0x5A */ u8 unk_5A;
    /* 0x5B */ u8 unk_5B;

    AnimPart() {
        func_0206ba40(this);
    }
};

struct Resource {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ Vec3 unk_94;
    /* 0xA0 */ Vec4 unk_A0;
    /* 0xB0 */ Vec4 unk_B0;
    /* 0xC0 */ s32 unk_C0;
    /* 0xC4 */ s32 unk_C4[2];
    /* 0xCC */ u16 count;
    /* 0xCE */ u16 unk_CE;
    /* 0xD0 */ u16 unk_D0;
    /* 0xD2 */ u8 unk_D2;
    /* 0xD3 */ u8 parts;
    /* 0xD4 */ u8 unk_D4;
    /* 0xD5 */ u8 unk_D5;
    /* 0xD6 */ u8 unk_D6;
    /* 0xD7 */ u8 unk_D7[4];
    /* 0xDB */ u8 unk_DB;
    /* 0xDC */ s32 unk_DC;
    /* 0xE0 */ s32 unk_E0;
    /* 0xE4 */ s32 unk_E4;
    /* 0xE8 */ s32 unk_E8[2];
    /* 0xF0 */ s32 unk_F0;
    /* 0xF4 */ s32 unk_F4;
    /* 0xF8 */ s32 unk_F8;
    /* 0xFC */ s32 unk_FC;
    /* 0x100 */ s32 rotationOffset;
    /* 0x104 */ s32 swirlOffset;
    /* 0x108 */ s32 colorOffset;
    /* 0x10C */ s32 animOffset;
};

struct Model {
    /* 0x00 */ u8 unk_00[0xEC];
    /* 0xEC */ u16 unk_EC;
    /* 0xEE */ u8 unk_EE[0x1E];
    /* 0x10C */ u8 unk_10C;
};

struct Mid {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04[0x3B];
    /* 0xF0 */ Model *model;
    /* 0xF4 */ s32 unk_F4;
    /* 0xF8 */ s32 unk_F8;
    /* 0xFC */ s32 unk_FC;
    /* 0x100 */ s32 unk_100;
    /* 0x104 */ s32 unk_104;
    /* 0x108 */ u8 unk_108[3];
    /* 0x10B */ u8 unk_10B;

    Mid() {
        func_0206b1e8(this);
    }
    ~Mid();
};

struct Self : public Mid {
    /* 0x10C */ Vec3 unk_10C;
    /* 0x118 */ Vec4 unk_118;
    /* 0x128 */ Vec4 unk_128;
    /* 0x138 */ s32 unk_138;
    /* 0x13C */ s32 unk_13C;
    /* 0x140 */ s32 unk_140;
    /* 0x144 */ s32 unk_144;
    /* 0x148 */ s32 unk_148;
    /* 0x14C */ s32 unk_14C;
    /* 0x150 */ u8 unk_150;
    /* 0x151 */ u8 unk_151;
    /* 0x152 */ u8 unk_152;
    /* 0x153 */ u8 unk_153;
    /* 0x154 */ RotationPart *rotation;
    /* 0x158 */ SwirlPart *swirl;
    /* 0x15C */ ColorPart *color;
    /* 0x160 */ AnimPart *anim;

    Self() {
        vtable    = data_020a8a00;
        unk_10C.x = 0;
        unk_10C.y = 0;
        unk_10C.z = 0;
        unk_118.x = 0x1000;
        unk_118.y = 0x1000;
        unk_118.z = 0x1000;
        unk_118.w = 0x1000;
        unk_128.x = 0;
        unk_128.y = 0;
        unk_128.z = 0;
        unk_128.w = 0;
        unk_138   = 0;
        unk_13C   = 0;
        unk_140   = 0;
        unk_144   = 0;
        unk_148   = 0;
        unk_14C   = 0;
        unk_150   = 0;
        unk_151   = 0;
        unk_152   = 0;
        unk_153   = 0;
        rotation  = 0;
        swirl     = 0;
        color     = 0;
        anim      = 0;
        ((ObjectVirtual *) this)->start();
    }
    ~Self();

    int CreateParts(u8 parts) {
        if (rotation != 0) {
            func_0204e410(rotation);
            rotation = 0;
        }
        if (swirl != 0) {
            func_0204e410(swirl);
            swirl = 0;
        }
        if (color != 0) {
            func_0204e410(color);
            color = 0;
        }
        if (anim != 0) {
            func_0204e410(anim);
            anim = 0;
        }
        if (parts & 1) {
            rotation = new RotationPart;
            if (rotation == 0) {
                return 0;
            }
        }
        if (parts & 2) {
            swirl = new SwirlPart;
            if (swirl == 0) {
                return 0;
            }
        }
        if (parts & 4) {
            color = new ColorPart;
            if (color == 0) {
                return 0;
            }
        }
        if (parts & 8) {
            anim = new AnimPart;
            if (anim == 0) {
                return 0;
            }
        }
        return 1;
    }
};

struct RefObject {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 refs;

    RefObject() {
        vtable = data_0209fbb4;
        refs   = 0;
    }
};

struct BitArray : public RefObject {
    /* 0x08 */ u32 *words;
    /* 0x0C */ u32 wordCount;
    /* 0x10 */ u32 bitCount;

    BitArray() {
        vtable    = data_020a8abc;
        words     = 0;
        wordCount = 0;
        bitCount  = 0;
    }
    ~BitArray();

    void Release() {
        if (words != 0) {
            func_0204e454(words);
            words = 0;
        }
        wordCount = 0;
        bitCount  = 0;
    }

    int Create(u32 count) {
        Release();
        if (count != 0) {
            bitCount  = count;
            wordCount = (count + 31) >> 5;
        } else {
            return 1;
        }
        words = (u32 *) func_0204e3a0(wordCount * 4);
        if (words == 0) {
            bitCount  = 0;
            wordCount = 0;
            return 0;
        }
        if (wordCount != 0) {
            func_020101b4(words, 0, wordCount * 4);
        }
        return 1;
    }
};

struct AnimState {
    /* 0x00 */ s32 unk_00[4];
    /* 0x10 */ s32 unk_10;
};

struct EmitterBase {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04[7];
    /* 0x20 */ void *unk_20;
    /* 0x24 */ AnimState *unk_24;
    /* 0x28 */ s32 unk_28[2];
    /* 0x30 */ u8 unk_30;
    /* 0x31 */ u8 unk_31;
    /* 0x32 */ u8 unk_32;
    /* 0x33 */ u8 unk_33;

    EmitterBase() {
        func_02071c48(this);
    }
    ~EmitterBase();
};

/* class level that only sets the vtable of Emitter, before its members are built */
struct EmitterStage : public EmitterBase {
    EmitterStage() {
        vtable = data_020a8be8;
    }
    ~EmitterStage();
};

struct Emitter : public EmitterStage {
    /* 0x34 */ s32 matrix[3][4];
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ s32 count;
    /* 0x6C */ u8 *particles;
    /* 0x70 */ u8 stride;
    /* 0x71 */ u8 rotationOffset;
    /* 0x72 */ u8 swirlOffset;
    /* 0x73 */ u8 colorOffset;
    /* 0x74 */ u8 animOffset;
    /* 0x75 */ u8 unk_75;
    /* 0x76 */ u8 unk_76;
    /* 0x77 */ u8 unk_77;
    /* 0x78 */ s32 unk_78;
    /* 0x7C */ s32 unk_7C;
    /* 0x80 */ BitArray used;
    /* 0x94 */ s32 unk_94;

    Emitter() :
        unk_64(0x1000),
        count(0),
        particles(0),
        unk_75(0),
        unk_76(0),
        unk_77(0),
        unk_78(0),
        unk_7C(0),
        unk_94(0) {
        matrix[0][0]   = 0x1000;
        matrix[0][1]   = 0;
        matrix[0][2]   = 0;
        matrix[0][3]   = 0;
        matrix[1][0]   = 0;
        matrix[1][1]   = 0x1000;
        matrix[1][2]   = 0;
        matrix[1][3]   = 0;
        matrix[2][0]   = 0;
        matrix[2][1]   = 0;
        matrix[2][2]   = 0x1000;
        matrix[2][3]   = 0;
        stride         = 0;
        rotationOffset = 0;
        swirlOffset    = 0;
        colorOffset    = 0;
        animOffset     = 0;
    }
    ~Emitter();

    int Create(s32 n, u8 parts) {
        if (n <= 0) {
            return 0;
        }
        if (particles != 0) {
            func_0204e454(particles);
            particles = 0;
        }
        stride         = 0x30;
        rotationOffset = 0;
        swirlOffset    = 0;
        colorOffset    = 0;
        animOffset     = 0;
        if (parts & 1) {
            rotationOffset = stride;
            stride += 0x18;
        }
        if (parts & 2) {
            swirlOffset = stride;
            stride += 0x48;
        }
        if (parts & 4) {
            colorOffset = stride;
            stride += 0x20;
        }
        if (parts & 8) {
            animOffset = stride;
            stride += 0x20;
        }
        particles = (u8 *) func_0204e3a0(stride * n);
        if (particles != 0) {
            count = n;
            func_020101b4(particles, 0, stride * n);
            if (used.Create(n)) {
                return 1;
            }
            func_0204e454(particles);
            particles = 0;
        }
        stride         = 0;
        rotationOffset = 0;
        swirlOffset    = 0;
        colorOffset    = 0;
        animOffset     = 0;
        return 0;
    }
};

struct ParticleBase {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04[0x39];
    /* 0xE8 */ void *vtable2;
    /* 0xEC */ s32 unk_EC[9];

    ParticleBase() {
        func_02074708(this);
    }
    ~ParticleBase();
};

struct ParticleModel : public ParticleBase {
    /* 0x110 */ Emitter *emitter;

    ParticleModel() {
        vtable  = data_020a8c94;
        vtable2 = data_020a8d54;
        emitter = 0;
    }
    ~ParticleModel();

    void SetEmitter(Emitter *e) {
        if (emitter != 0) {
            func_02071cb8(emitter);
            emitter = 0;
        }
        emitter = e;
        func_02071ca8(e);
        ((ObjectVirtual *) this)->refresh();
    }
};

static inline s32 FixMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

extern "C" Self *func_02070f30(Manager *manager, Resource *res) {
    Self *self = new Self;
    if (self != 0) {
        if (self->CreateParts(res->parts)) {
            Emitter *emitter = new Emitter;
            if (emitter != 0 && emitter->Create(res->count, res->parts)) {
                ParticleModel *model = new ParticleModel;
                if (model != 0) {
                    func_0206b6e4(self, emitter);
                    model->SetEmitter(emitter);
                    func_0206b718(self, model);
                    self->unk_10C = res->unk_94;
                    self->unk_118 = res->unk_A0;
                    self->unk_128 = res->unk_B0;
                    self->unk_150 = res->unk_D4;
                    self->unk_151 = res->unk_D5;
                    self->unk_138 = res->unk_DC;
                    self->unk_13C = res->unk_E0;
                    self->unk_F8  = res->unk_F8;
                    self->unk_148 = res->unk_F0;
                    self->unk_14C = res->unk_FC;
                    self->unk_104 = res->unk_F4;
                    if (res->unk_DB & 0x10) {
                        self->unk_152 = 1;
                    }
                    if (res->unk_DB & 0x20) {
                        self->unk_153 = 1;
                    }
                    if (res->unk_DB & 0x40) {
                        self->unk_10B = 1;
                    }
                    if (res->rotationOffset != 0 && self->rotation != 0) {
                        RotationPart *src         = (RotationPart *) ((u8 *) res + res->rotationOffset);
                        self->rotation->unk_00[0] = src->unk_00[0];
                        self->rotation->unk_00[1] = src->unk_00[1];
                        self->rotation->unk_00[2] = src->unk_00[2];
                        self->rotation->unk_00[3] = src->unk_00[3];
                        self->rotation->unk_30    = src->unk_30;
                        self->rotation->unk_31    = src->unk_31;
                    }
                    if (res->swirlOffset != 0 && self->swirl != 0) {
                        SwirlPart *src          = (SwirlPart *) ((u8 *) res + res->swirlOffset);
                        self->swirl->unk_00[0]  = src->unk_00[0];
                        self->swirl->unk_00[1]  = src->unk_00[1];
                        self->swirl->unk_00[2]  = src->unk_00[2];
                        self->swirl->unk_00[3]  = src->unk_00[3];
                        self->swirl->unk_00[4]  = src->unk_00[4];
                        self->swirl->unk_00[5]  = src->unk_00[5];
                        self->swirl->unk_00[6]  = src->unk_00[6];
                        self->swirl->unk_00[7]  = src->unk_00[7];
                        self->swirl->unk_00[8]  = src->unk_00[8];
                        self->swirl->unk_00[9]  = src->unk_00[9];
                        self->swirl->unk_00[10] = src->unk_00[10];
                        self->swirl->unk_00[11] = src->unk_00[11];
                        self->swirl->unk_90     = src->unk_90;
                        self->swirl->unk_91     = src->unk_91;
                        self->swirl->unk_92     = src->unk_92;
                        self->swirl->unk_93     = src->unk_93;
                        self->swirl->unk_94     = src->unk_94;
                        self->swirl->unk_95     = src->unk_95;
                    }
                    if (res->colorOffset != 0 && self->color != 0) {
                        ColorPart *src         = (ColorPart *) ((u8 *) res + res->colorOffset);
                        self->color->unk_00[0] = src->unk_00[0];
                        self->color->unk_00[1] = src->unk_00[1];
                        self->color->unk_00[2] = src->unk_00[2];
                        self->color->unk_30    = src->unk_30;
                        self->color->unk_31    = src->unk_31;
                    }
                    if (res->unk_C0 != 0 && self->anim != 0) {
                        AnimPart *src         = (AnimPart *) ((u8 *) res + res->animOffset);
                        self->anim->unk_00[0] = src->unk_00[0];
                        self->anim->unk_00[1] = src->unk_00[1];
                        self->anim->unk_00[2] = src->unk_00[2];
                        self->anim->unk_00[3] = src->unk_00[3];
                        self->anim->unk_30    = src->unk_30;
                        self->anim->unk_34    = src->unk_34;
                        self->anim->unk_38    = src->unk_38;
                        self->anim->unk_3C    = src->unk_3C;
                        self->anim->unk_40    = src->unk_40;
                        self->anim->unk_44    = src->unk_44;
                        self->anim->unk_48    = src->unk_48;
                        self->anim->unk_4C    = src->unk_4C;
                        self->anim->unk_50    = src->unk_50;
                        self->anim->unk_51    = src->unk_51;
                        self->anim->unk_52    = src->unk_52;
                        self->anim->unk_53    = src->unk_53;
                        self->anim->unk_54    = src->unk_54;
                        self->anim->unk_55    = src->unk_55;
                        self->anim->unk_56    = src->unk_56;
                        self->anim->unk_57    = src->unk_57;
                        self->anim->unk_58    = src->unk_58;
                        self->anim->unk_59    = src->unk_59;
                        if (src->unk_5A & 2) {
                            self->anim->unk_5A = 1;
                        }
                        if (src->unk_5A & 4) {
                            self->anim->unk_5B = 1;
                        }
                    }
                    if (self->model != 0) {
                        self->model->unk_10C = res->unk_D2;
                        func_02074774(self->model, res->unk_D0);
                        if (res->unk_CE & 4) {
                            self->model->unk_EC |= 0x20;
                        }
                    }
                    emitter->unk_64 = res->unk_E4;
                    emitter->unk_32 = res->unk_D0;
                    if (res->unk_CE & 1) {
                        emitter->unk_76 = 1;
                    }
                    emitter->unk_94 = res->unk_D6 == 2 ? FixMul(res->unk_FC, res->unk_FC) : res->unk_F0;
                    emitter->unk_77 = res->unk_D6;
                    if (res->unk_C0 != 0) {
                        emitter->unk_20 = (u8 *) res + res->unk_C0;
                        func_02071d1c(emitter, ((AnimPart *) ((u8 *) res + res->animOffset))->unk_56);
                        if (emitter->unk_24->unk_10 == 1) {
                            emitter->unk_30 = 1;
                        }
                    }
                    func_0204ffe4(manager, self);
                    return self;
                }
                func_02071cb8(emitter);
            }
        }
        ((ObjectVirtual *) self)->destroy(0);
    }
    return 0;
}
