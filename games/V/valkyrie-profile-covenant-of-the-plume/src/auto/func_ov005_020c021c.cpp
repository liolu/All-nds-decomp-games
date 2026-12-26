/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov005_020c021c */
#include "m2c.h"

typedef unsigned long size_t;

struct VecFx {
    s32 x;
    s32 y;
    s32 z;
};

struct Obj;

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov005_020c1fd4(Obj *obj, u8 kind, int b, VecFx *pos, int d, int flag);
void func_0204ffe4(void *list, Obj *obj);
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_ov005_020c4d74[];
extern void *data_020b8260;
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

struct Obj : public Object {
    u8 unk_18[0x58];

    Obj() {
        vtable = data_ov005_020c4d74;
    }
    ~Obj();
};

struct Info {
    u8 unk_00[0x48];
    int kind;
    int unk_4C;
    int unk_50;
    int x;
    int unk_58;
    int z;
    int ox;
    int oy;
    int oz;
    u8 unk_6C[0xC];
    int unk_78;
    u8 unk_7C[0x10];
    int unk_8C;
};

struct Cell {
    int height;
    u8 unk_04[0xC];
};

struct Map {
    u8 unk_00[0x24];
    Cell *cells;
    u8 unk_28[0xA6];
    u8 width;
};

struct Self {
    u8 unk_00[0x20];
    Info *info;
    Map *map;
    u8 unk_28[0x90];
    Obj *objs[0x128];
    int baseX;
    int baseZ;
};

static inline void VecFx_Set(VecFx *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline int G(const int *p) {
    return *p;
}
static inline u8 K(const Info *p) {
    return p->kind;
}
extern "C" void func_ov005_020c021c(Self *self) {
    Info *info           = self->info;
    u8 kind              = (u8) G(&info->kind);
    int b                = G(&info->unk_4C);
    int type             = G(&info->unk_8C);
    int px               = G(&info->x);
    int pz               = G(&info->z);
    int ox               = G(&info->ox);
    int oy               = G(&info->oy);
    int oz               = G(&info->oz);
    int d                = G(&info->unk_78);
    Obj *obj             = new Obj;
    self->objs[kind - 1] = obj;
    int x                = px - 1 + self->baseX;
    int z                = pz - 1 + self->baseZ;
    VecFx pos;
    VecFx_Set(&pos, (x << 12) + 0x800 + (ox << 7), self->map->cells[z * self->map->width + x].height + (oy << 7) + 0x100,
              (z << 12) + 0x800 + (oz << 7));
    func_ov005_020c1fd4(obj, kind, b, &pos, d, type == 1 ? 1 : 0);
    func_0204ffe4(data_020b8260, obj);
}
