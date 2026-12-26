/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_020be140 */
#include "m2c.h"

typedef unsigned long size_t;

struct Context;

extern "C" {
void *func_0204e330(unsigned long size);
void func_0200d8dc(s32 a, s32 b);
void func_0200ccfc(s32 *out);
void func_02007120(s32 value, void *dest, s32 size);
void func_02052484(void *manager, void *obj, s32 kind);
void func_0205249c(void *manager, void *obj, s32 kind);
void func_0204ffe4(void *list, void *obj);
void func_02067148(void *self, void *pad, void *touch);
void func_ov001_020be800(Context *self);
void func_ov001_020be908(void);
void func_02006abc(void);
void func_0200175c(void);

extern int data_0209f6b4[];
extern int data_0209f788[];
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a12bc[];
extern int data_020a1358[];
extern int data_020a13bc[];
extern int data_020a13fc[];
extern int data_020a1424[];
extern int data_020a9c78[];
extern void *data_020b8260;
extern void *data_020b8b98;
extern volatile u16 *const data_ov001_020bec58[2];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

/* The object seen through its virtual functions. */
struct ObjectVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual int getType();
};

struct Link {
    /* 0x00 */ void *vtable;
    /* 0x04 */ Link *next;
    /* 0x08 */ Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int type;
    /* 0x14 */ u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

/* Buttons and touch panel state. */
struct Input {
    /* 0x00 */ u8 unk_00[0x28];

    Input(void *pad, void *touch) {
        func_02067148(this, pad, touch);
    }
    ~Input();
};

struct Context : public Object {
    /* 0x18 */ u8 unk_18[0x114 - 0x18];

    Context() {
        vtable = data_020a1424;
    }
    ~Context();
};

struct Sound {};

struct Fader : public Object {
    /* 0x15 */ u8 unk_15;

    Fader() {
        vtable = data_020a9c78;
        unk_15 = 1;
    }
    ~Fader();
};

struct Handler {
    /* 0x18 */ void *vtable;

    Handler() {
        vtable = data_0209f6b4;
    }
    ~Handler();
};

struct Layer {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ u16 control;
    /* 0x0E */ u8 dirty;
};

struct Layers : public Object, public Handler {
    /* 0x1C */ Layer layers[2];

    Layers() {
        Object::vtable  = data_020a13bc;
        Handler::vtable = data_020a13fc;
    }
    void Init() {
        Layer *layer = layers;

        for (int i = 0; i < 2; i++, layer++) {
            layer->x = layer->y     = -0x10000;
            layer->z                = 0;
            layer->dirty            = 1;
            layer->control          = 0x8010;
            *data_ov001_020bec58[i] = layer->control;
        }
    }
    ~Layers();
};

struct Timer : public Object {
    /* 0x18 */ u8 unk_18[0x14];

    Timer() {
        vtable = data_020a1358;
    }
    ~Timer();
};

struct ListEnd {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ListEnd *next;
    /* 0x08 */ ListEnd *prev;
};

struct Owner {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ListEnd end;
    /* 0x10 */ int count;

    Owner() {
        ListEnd *node;

        vtable       = data_0209f788;
        node         = &end;
        node->vtable = data_0209f7fc;
        node->next   = 0;
        node->prev   = 0;
        count        = 0;
        end.next     = node;
        end.prev     = node;
    }
    ~Owner();
};

struct TasksBase : public Object {
    TasksBase() {
        vtable = data_020a12bc;
    }
    ~TasksBase();
};

struct Tasks : public TasksBase {
    /* 0x18 */ Owner list;
    /* 0x2C */ u8 unk_2C;

    Tasks() {}
    ~Tasks();
};

struct Unit {
    /* 0x000 */ u8 unk_000[0x144];
    /* 0x144 */ u8 id;
    /* 0x145 */ u8 unk_145[3];
};

struct Random64 {
    u64 state;
    u64 mul;
    u64 add;
};

struct Random32 {
    u32 state;
    u32 mul;
    u32 add;
};

struct Pad {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u16 unk_04;
    /* 0x06 */ u16 unk_06;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u16 unk_0E;
    /* 0x10 */ u16 unk_10;
};

struct Touch {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u16 unk_04;
    /* 0x06 */ u16 unk_06;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ u16 unk_0C;
};

struct Settings {
    /* 0x00 */ u8 unk_00[0x258];
};

struct Game {
    /* 0x000 */ u8 unk_000[0x460];
    /* 0x460 */ u8 unk_460[2][0x194];
    /* 0x788 */ u16 unk_788;
    /* 0x78A */ u16 unk_78A;
    /* 0x78C */ u8 unk_78C[4];
    /* 0x790 */ u8 unk_790[11];
    /* 0x79B */ u8 unk_79B;
    /* 0x79C */ u8 unk_79C;
    /* 0x79D */ u8 unk_79D;
    /* 0x79E */ u8 unk_79E;
    /* 0x79F */ u8 unk_79F;
    /* 0x7A0 */ u8 unk_7A0;
    /* 0x7A1 */ u8 unk_7A1;
    /* 0x7A2 */ u8 unk_7A2;
    /* 0x7A3 */ u8 unk_7A3;
    /* 0x7A4 */ u8 unk_7A4;
    /* 0x7A5 */ u8 unk_7A5;
    /* 0x7A6 */ u8 unk_7A6;
    /* 0x7A7 */ u8 unk_7A7;
};

struct Party {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x60];
};

struct Options {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 f4 : 2;
    u32 f6 : 2;
    u32 b8 : 1;
    u32 b9 : 23;
};

struct World {
    /* 0x0000 */ int unk_0000;
    /* 0x0004 */ Options options;
    /* 0x0008 */ Unit units[28];
    /* 0x23E8 */ Unit actors[20];
    /* 0x3D88 */ u8 unk_3D88[4];
    /* 0x3D8C */ Party party;
    /* 0x3DF0 */ u16 kindCounts[8];
    /* 0x3E00 */ u8 unk_3E00[0x200];
    /* 0x4000 */ Game game;
    /* 0x47A8 */ Settings settings;
    /* 0x4A00 */ Pad pad;
    /* 0x4A12 */ Touch touch;
    /* 0x4A20 */ Random64 random64;
    /* 0x4A38 */ Random32 random32;
    /* 0x4A44 */ Input *input;
    /* 0x4A48 */ Context *context;
    /* 0x4A4C */ Sound *sound;
    /* 0x4A50 */ Fader *fader;
    /* 0x4A54 */ Layers *layers;
    /* 0x4A58 */ Timer *timer;
    /* 0x4A5C */ Tasks *tasks;
    /* 0x4A60 */ int unk_4A60;
    /* 0x4A64 */ int unk_4A64;
    /* 0x4A68 */ int unk_4A68;
    /* 0x4A6C */ u8 unk_4A6C[0x78];
    /* 0x4AE4 */ u8 unk_4AE4;
};

struct ItemInfo {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ u32 unk_30_0 : 16;
    u32 slot : 3;
    u32 unk_30_19 : 13;
};

struct Screen {
    /* 0x00 */ u8 unk_00[0x19];
    /* 0x19 */ u8 unk_19;
};

extern "C" {
extern const ItemInfo data_020a210c[];
extern Screen **data_020b8aa4;
extern Settings *data_020be118;
extern Game *data_020be11c;
extern Party *data_020be120;
extern World *data_020be124;

void func_ov001_020be140(World *self) {
    s32 seed[3];
    s32 value;
    Unit *unit;
    int i;

    func_0200d8dc(0x500, 0x2400);
    func_0200ccfc(seed);
    value                = seed[0] * seed[1] + seed[2];
    self->random64.state = (s32) (value + 0x20000814);
    self->random64.mul   = 0x5D588B656C078965ULL;
    self->random64.add   = 0x269EC3;
    self->random32.state = value + 0x19830723;
    self->random32.mul   = 0x5D588B65;
    self->random32.add   = 0x269EC3;
    func_02007120(0, &self->options, 4);
    self->options.b0 = 0;
    self->options.b1 = 1;
    self->options.b2 = 1;
    self->options.b3 = 1;
    self->options.f4 = 3;
    self->options.f6 = 3;
    self->options.b8 = 1;
    func_02007120(0, self->unk_3D88, 4);
    func_02007120(0, self->party.unk_04, 0x60);
    func_02052484(data_020b8b98, &self->party, 3);
    unit = self->units;
    for (i = 0; i < 28; i++, unit++) {
        func_02007120(0, unit, 0x144);
        unit->id = i + 1;
    }
    unit = self->actors;
    for (i = 0; i < 20; i++, unit++) {
        func_02007120(0, unit, 0x144);
        unit->id = i + 1;
    }
    for (i = 0; i < 8; i++) {
        self->kindCounts[i] = 0;
    }
    for (int n = 0; n < 0x1FF; n++) {
        int slot = data_020a210c[n].slot;

        if (slot >= 0 && slot <= 7) {
            self->kindCounts[slot]++;
        }
    }
    func_02007120(0, self->unk_3E00, 0x200);
    func_02007120(0, &self->game, 0x460);
    for (int k = 0; k < 2; k++) {
        func_02007120(0, self->game.unk_460[k], 0x194);
    }
    for (i = 0; i < 4; i++) {
        self->game.unk_78C[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        self->game.unk_790[i] = 0;
    }
    self->game.unk_78A = 0;
    self->game.unk_788 = self->game.unk_78A;
    self->game.unk_79B = 0;
    self->game.unk_79C = 0;
    self->game.unk_79D = 0;
    self->game.unk_79E = 0;
    self->game.unk_79F = 0;
    self->game.unk_7A0 = 3;
    self->game.unk_7A1 = 0;
    self->game.unk_7A2 = 1;
    self->game.unk_7A3 = 1;
    self->game.unk_7A4 = 0;
    self->game.unk_7A5 = 0;
    self->game.unk_7A6 = 1;
    self->game.unk_7A7 = 0;
    func_02007120(0, &self->settings, 0x258);
    self->pad.unk_00 = self->pad.unk_02 = self->pad.unk_06 = self->pad.unk_08 = self->pad.unk_0A = self->pad.unk_0C =
        self->pad.unk_0E = self->pad.unk_10 = 0;
    self->touch.unk_00                      = 0;
    self->touch.unk_02                      = 0;
    self->touch.unk_04                      = 0;
    self->touch.unk_06                      = 0;
    self->touch.unk_08                      = 0;
    self->touch.unk_0A                      = 0;
    self->touch.unk_0C                      = 0;
    self->input                             = new Input(&self->pad, &self->touch);
    func_0204ffe4(data_020b8260, self->input);
    self->context = new Context;
    func_ov001_020be800(self->context);
    func_0204ffe4(data_020b8260, self->context);
    self->sound = new Sound;
    func_ov001_020be908();
    self->fader = new Fader;
    func_0204ffe4(data_020b8260, self->fader);
    self->layers = new Layers;
    self->layers->Init();
    func_0204ffe4(data_020b8260, self->layers);
    func_0205249c(data_020b8b98, (Handler *) self->layers, 5);
    self->timer         = new Timer;
    self->tasks         = new Tasks;
    self->tasks->unk_2C = 0;
    func_0204ffe4(data_020b8260, self->tasks);
    (*data_020b8aa4)->unk_19 = 0xC;
    data_020be124            = self;
    data_020be120            = &self->party;
    data_020be11c            = &self->game;
    data_020be118            = &self->settings;
    self->unk_4AE4           = 0;
    func_02006abc();
    func_0200175c();
    *(volatile u32 *) 0x04001000 |= 0x10000;
    self->unk_4A68 = 6;
    self->unk_4A64 = 6;
}
}
