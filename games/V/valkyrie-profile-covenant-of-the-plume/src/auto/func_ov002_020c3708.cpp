/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c3708 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_0209fbb4[];
extern int data_020a9614[];
extern int data_ov002_020f3f18[];
extern int data_ov002_020f3c94[];
extern int data_ov002_020f42f0[];
extern int data_ov002_020f36f0[];
extern int data_ov002_020f41ac[];
void func_02007120(s32 value, void *dst, s32 size);
void func_020579b8(void *self);
void func_ov002_020df268(void *self);
void func_0205a8e0(void *self);
void func_0205d7dc(void *self);
void func_ov002_020e3b2c(void *self);
void func_ov002_020e792c(void *self);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

struct Layer {
    void *vtable;
    u8 data[0x800];
    void *unk_804;
    u8 unk_808;
    u8 unk_809;
    u8 unk_80A;
    u8 unk_80B;
    u8 unk_80C;
    u8 unk_80D[0x13];
    s32 unk_820;
    s32 unk_824[4];

    Layer() {
        vtable = data_ov002_020f3f18;
    }
    ~Layer();

    void Init(void *source) {
        unk_804 = source;
        func_02007120(0, data, 0x800);
        unk_808 = 1;
        unk_80B = 0;
        unk_80C = 0;
        unk_809 = 0;
    }
};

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
    void *vtable;
    Link *next;
    Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
    ~Link();
};

struct Object : public Link {
    int unk_0C;
    int type;
    u8 flags;

    Object() {
        vtable = data_0209f938;
        unk_0C = 0;
        flags  = 0;
        type   = ((ObjectVirtual *) this)->getType();
    }
    ~Object();
};

struct Screen : public Object {
    u8 unk_15[0xE03];
    s32 unk_E18[0x4C4];
    s32 unk_2128[4];
    u8 unk_2138;

    Screen() {
        vtable   = data_ov002_020f3c94;
        unk_2138 = 1;
        func_02007120(0, unk_E18, 0x10);
        func_02007120(0, unk_2128, 0x10);
    }
    ~Screen();
};

struct Point {
    s16 x;
    s16 y;

    Point() {
        x = y = 0;
    }
};

struct Row {
    u8 unk_00[0x18];
};

struct GaugeBase : public Object {
    u8 unk_15;
    s32 unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 unk_21;
    u8 unk_22;
    u16 unk_24;
    u16 unk_26;
    Row rows[5];
    u16 unk_A0;
    u16 unk_A2;
    u16 unk_A4;
    u16 unk_A6;

    GaugeBase() {
        vtable = data_ov002_020f42f0;
        unk_18 = unk_15 = 0;
        unk_1C          = 0;
        unk_1D          = 0;
        unk_1E          = 0;
        unk_20          = 0;
        unk_21          = 0;
        unk_22          = 0;
        unk_24          = 0;
        unk_A2          = 0;
        unk_A0          = 0;
        unk_A6          = 0;
        unk_A4          = 0;
    }

    void ClearRows() {
        Row *row = rows;
        for (int i = 0; i < 5; i++, row++) {
            __builtin__clear(row, sizeof(Row));
        }
    }
    ~GaugeBase();
};

struct Gauge : public GaugeBase {
    Point points[4];
    s32 unk_B8[4];

    Gauge() {
        ClearRows();
        int i;
        for (i = 0; i < 4; i++) {
            unk_B8[i] = 0;
        }
    }
    ~Gauge();
};

struct Part50 {
    s32 unk_00[0x63];

    Part50() {
        func_ov002_020df268(this);
    }
    ~Part50();
};

struct Sounds {
    void *vtable;
    s32 unk_04;
    s32 unk_08[10];
    u16 unk_30;
    s32 unk_34[0x23];

    Sounds() {
        vtable = data_ov002_020f36f0;
        unk_04 = 0;
        unk_30 = 0;
    }
    ~Sounds();
};

struct EntryA {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;

    EntryA() {
        unk_00 = 0;
        unk_04 = 0;
        unk_0C = 0;
        unk_10 = 0;
    }
};

struct EntryB {
    s32 unk_00;
    u32 unk_04;
    s32 unk_08;
    u32 unk_0C[8];
    u16 unk_2C;
    u8 unk_2E;
    u8 unk_2F;

    EntryB() {
        unk_04 = 0;
        unk_08 = 0;
        unk_2C = 0;
        unk_2E = 0;
        unk_2F = 0;
        for (int i = 0; i < 8; i++) {
            ((EntryB *) (int) this)->unk_0C[i] = 0;
        }
    }
};

struct EntryC {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
    u16 unk_0C;

    EntryC() {
        unk_04 = 0;
        unk_08 = 0;
        unk_0C = 0;
        unk_00 = func_0204e330(0x2C);
        func_020579b8(unk_00);
    }
};

template <class T, int N> struct Pool {
    T items[N];
    s32 count;

    Pool() {
        count = 0;
    }
};

struct Table {
    Pool<EntryA, 48> a;
    Pool<EntryB, 53> b;
    EntryC c[32];
    s32 unk_FB8;
    s32 unk_FBC;
    s32 unk_FC0;
    s32 unk_FC4;

    Table() {
        unk_FB8 = 0;
        unk_FBC = 0;
        unk_FC4 = 0;
    }
};

struct SpaceVirtual {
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
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void SetPos(s32 x, s32 y, s32 z);
};

struct Space {
    void *vtable;
    s32 unk_04[0xB6];

    Space() {
        func_0205a8e0(this);
    }
    ~Space();
};

struct View {
    void *vtable;
    s32 unk_04[0x39];

    View() {
        func_0205d7dc(this);
    }
    ~View();
};

struct Window {
    s32 unk_00[0x298];

    Window() {
        func_ov002_020e3b2c(this);
    }
    ~Window();
};

struct Map {
    s32 unk_00[0x9D];

    Map() {
        func_ov002_020e792c(this);
    }
    ~Map();
};

struct TaskBase {
    void *vtable;
    s32 refs;

    TaskBase() {
        vtable = data_0209fbb4;
        refs   = 0;
    }
    ~TaskBase();
};

struct Task : public TaskBase {
    s32 unk_08;
    s32 unk_0C;

    Task() {
        vtable = data_020a9614;
        unk_08 = 0;
        unk_0C = 0;
    }
    ~Task();
};

struct Camera : public Object {
    u16 unk_16;
    u16 unk_18;
    u16 unk_1A;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34[9];

    Camera() {
        vtable = data_ov002_020f41ac;
        unk_16 = 0;
        unk_1A = 0;
        unk_1C = 0;
        unk_20 = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_2C = 0;
        unk_30 = 0;
    }
    ~Camera();
};

typedef struct {
    s32 unk_00[4];
    void *unk_10;
    Layer *layers[4];
    s32 unk_24;
    Table *table;
    Camera *camera;
    s32 unk_30;
    Space *space;
    s32 unk_38;
    View *view;
    Window *window;
    Map *map;
    Screen *screen;
    Gauge *gauge;
    Part50 *unk_50;
    Sounds *sounds;
    s32 unk_58;
    s32 unk_5C;
    Task *tasks[16];
    s32 unk_A0;
    s32 mode;
    s32 unk_A8;
    s32 unk_AC;
    u16 unk_B0;
    u16 stage;
    u8 unk_B4[7];
    u8 unk_BB;
    u8 levelCount;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_BF[9];
    u16 unk_C8;
    u8 unk_CA[0x34];
    u16 unk_FE;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    u8 unk_10C[3];
    u8 unk_10F;
    s32 unk_110[0x3A];
    s32 unk_1F8[12];
    u8 unk_228[0x3A];
    u8 unk_262[5];
    u8 unk_267[7];
    u8 countB;
    u8 unk_26F;
    u8 unk_270;
    u8 unk_271;
    u8 unk_272[0x978];
    u8 unk_BEA;
    u8 unk_BEB;
    u8 unk_BEC;
    u8 unk_BED;
    u8 unk_BEE;
    u8 unk_BEF;
    u8 unk_BF0[0x84];
    void *unk_C74;
    u8 unk_C78[0x14];
    u8 unk_C8C[0x28];
} Battle;

typedef struct {
    u8 unk_00[0x24E];
    u8 mode;
    u8 stage;
    u8 sound;
    u8 unk_251;
} Setup;

typedef struct {
    u8 unk_00[0x400];
    u8 flags;
    u8 unk_401[0x647];
    void *unk_A48;
} Game;

typedef struct {
    u8 unk_00[0xDD4];
    u8 unk_DD4;
    u8 unk_DD5;
} World;

extern "C" {
extern Setup data_020bd3a8;
extern Game data_020bcc00;
extern World data_020bbc00;
extern void *data_020b8b98;
extern void *data_020b8260;
extern Battle *data_020bd660;
extern u8 data_ov002_020f3744[];
extern u8 data_ov002_020f0744[];
extern u8 data_ov002_020f071c[];
extern u8 data_ov002_020f081c[];
extern u8 data_ov002_020f07b0[];
extern const u16 data_ov002_020f07ec[];

s32 func_ov002_020ddc08(s32 max);
void func_020101b4(void *dst, s32 value, s32 size);
void *func_02066cc8(void *a, void *b, s32 c);
void *func_020028e0(void);
void *func_02002934(void);
void *func_02002a2c(void);
void *func_020029b8(void);
void func_0205249c(void *a, Layer *layer, s32 c);
void func_02052484(void *a, Layer *layer, s32 c);
void func_0204ffe4(void *list, void *obj);
void func_ov002_020e9e48(Sounds *self);
void func_0205aeb0(Space *self);
void func_0205b944(Space *self);
void *func_ov002_020d9a2c(Table *self, void *a, void *b, s32 c);
void func_ov002_020e4758(Window *self, s32 a, void *b, s32 c);
void func_ov002_020e7a9c(Map *self);
void func_ov002_020c4084(Battle *self);
void func_ov002_020eb0d8(Camera *self, s32 stage);
void func_ov002_020e7004(Window *self, void *text, s32 c);
void func_ov002_020c4630(Battle *self, s32 a, s32 b, s32 c);
void func_ov002_020e9fac(Sounds *self, s32 id);
void func_ov002_020cd3a4(Battle *self, s32 id, s32 arg);
s32 func_ov002_020d9758(Table *self, s32 id);

static inline s32 World_GetCount(World *world) {
    if (world->unk_DD5 != 0) {
        return 5;
    }
    if (world->unk_DD4 <= 1) {
        return 3;
    }
    if (world->unk_DD4 == 2) {
        return 4;
    }
    return 5;
}

void func_ov002_020c3708(Battle *self) {
    Setup *setup = &data_020bd3a8;
    s32 n        = func_ov002_020ddc08(0x3C);
    s32 i;

    for (i = 0; i < n; i++) {
        func_ov002_020ddc08(0xFF);
    }
    func_020101b4(&self->mode, 0, 0x58);
    func_020101b4(self->unk_C8C, 0, 0x28);
    self->unk_C74 = func_0204e330(0x304);
    func_020101b4(self->unk_C74, 0, 0x304);
    __builtin__clear(self->unk_C78, 0x14);
    self->unk_BE    = data_020bcc00.flags & 2 ? 1 : 0;
    self->unk_10    = func_02066cc8(data_020bcc00.unk_A48, data_ov002_020f3744, 0);
    self->layers[0] = new Layer;
    {
        void *source = func_020028e0();
        self->layers[0]->Init(source);
    }
    self->layers[0]->unk_809 = 1;
    func_0205249c(data_020b8b98, self->layers[0], 7);
    self->layers[1] = new Layer;
    {
        void *source = func_02002934();
        self->layers[1]->Init(source);
    }
    func_0205249c(data_020b8b98, self->layers[1], 4);
    self->layers[2] = new Layer;
    {
        void *source = func_02002a2c();
        self->layers[2]->Init(source);
    }
    {
        Layer *layer   = self->layers[2];
        layer->unk_809 = 2;
        layer->unk_820 = 0;
    }
    func_0205249c(data_020b8b98, self->layers[2], 3);
    self->layers[3] = new Layer;
    {
        void *source = func_020029b8();
        self->layers[3]->Init(source);
    }
    self->layers[3]->unk_80C = 1;
    func_02052484(data_020b8b98, self->layers[3], 2);
    self->screen = new Screen;
    func_0204ffe4(data_020b8260, self->screen);
    self->gauge = new Gauge;
    func_0204ffe4(data_020b8260, self->gauge);
    self->unk_50 = new Part50;
    self->sounds = new Sounds;
    func_ov002_020e9e48(self->sounds);
    self->table = new Table;
    self->space = new Space;
    func_0205aeb0(self->space);
    func_0205b944(self->space);
    self->view = new View;
    ((SpaceVirtual *) self->view)->SetPos(0x1400, 0xA00, -0xC00);
    ((SpaceVirtual *) self->space)->SetPos(0xA000, 0x8000, -0xA000);
    self->space->unk_04[0x3C] = (s32) self->view;
    self->window              = new Window;
    func_ov002_020e4758(self->window, 1, func_ov002_020d9a2c(self->table, data_ov002_020f0744, data_ov002_020f071c, 0),
                        self->unk_BE);
    func_0204ffe4(data_020b8260, self->window);
    self->map = new Map;
    func_ov002_020e7a9c(self->map);
    func_0204ffe4(data_020b8260, self->map);
    for (i = 0; i < 16; i++) {
        self->tasks[i] = new Task;
    }
    self->unk_5C = 0;
    for (i = 0; i < 12; i++) {
        self->unk_1F8[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        self->unk_262[i] = 0;
    }
    self->unk_A0  = 0;
    self->unk_26F = self->unk_270 = 0;
    self->mode                    = setup->mode;
    self->unk_AC                  = setup->unk_251;
    self->unk_BB                  = 0;
    self->unk_C8                  = 10;
    self->unk_271                 = 5;
    self->unk_10F                 = 1;
    {
        s32 kind = 1;

        if ((u32) (self->mode - 1) > 1) {
            kind = 3;
        }
        self->unk_A8 = kind;
    }
    {
        u8 count = World_GetCount(&data_020bbc00);

        if (count < 3 || count > 5) {
            count = 3;
        }
        self->levelCount = count;
    }
    self->stage = setup->stage + 0x2ED;
    func_ov002_020c4084(self);
    self->unk_BEA = 0;
    self->unk_BEB = 0;
    self->unk_BEC = 0;
    self->unk_BED = 0;
    self->unk_BEE = 0;
    self->unk_BEF = 0;
    func_020101b4(self->unk_BF0, 0, 0x76);
    self->unk_104 = self->unk_100;
    self->unk_100 = 1;
    self->unk_108 = 5;
    self->unk_FE  = 0;
    self->unk_108 = 5;
    {
        u16 stage = setup->stage + 0x2ED;

        self->camera = new Camera;
        func_ov002_020eb0d8(self->camera, stage);
        self->stage = stage;
        func_0204ffe4(data_020b8260, self->camera);
    }
    func_ov002_020e7004(self->window, data_ov002_020f081c, 3);
    func_ov002_020e7004(self->window, data_ov002_020f07b0, 4);
    self->countB = 1;
    func_ov002_020c4630(self, 0, 0, 0);
    func_ov002_020e9fac(self->sounds, setup->sound);
    {
        const u8 *args = 0;

        for (i = 0; i < 6; i++) {
            if (args != 0) {
                func_ov002_020cd3a4(self, data_ov002_020f07ec[i], args[i]);
            } else {
                func_ov002_020cd3a4(self, data_ov002_020f07ec[i], 0);
            }
        }
    }
    {
        Battle *const *const mgr = &data_020bd660;
        s32 id                   = func_ov002_020d9758((*mgr)->table, 0xA3);

        func_ov002_020cd3a4(*mgr, id, 0xA3);
    }
}
}
