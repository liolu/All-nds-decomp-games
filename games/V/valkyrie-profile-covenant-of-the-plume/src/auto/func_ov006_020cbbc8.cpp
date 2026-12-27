/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020cbbc8 */
#include "m2c.h"

typedef unsigned long size_t;

struct Unit;

extern "C" {
extern int data_0209f7fc[];
extern int data_0209f938[];
extern int data_020a94dc[];
extern int data_ov006_020ee098[];
extern void *data_020b8260;
extern struct Global {
    u8 pad[0x38];
    int unk_38;
} data_020bcc00;
extern u16 data_ov006_020ed9e8[];
void *func_0204e330(size_t size);
void func_ov006_020c8388(Unit *unit);
void func_020693d4(void *p, s32 b);
void func_ov006_020cac84(void *p, s32 b, s32 c);
void func_0204ffe4(void *a, void *p);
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

/* Doubly linked list node, base of every object. Destructor: func_0204e660. */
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
};

struct Stage : public Object {
    int unk_18;
    int unk_1C;

    Stage() {
        vtable = data_020a94dc;
        unk_18 = 0;
        unk_1C = 0;
        flags |= 1;
    }
};

struct Effect : public Stage {
    u8 pad[0x2C - 0x20];
    Effect() {
        vtable = data_ov006_020ee098;
    }
};

struct Stat {
    u32 flags;
    u8 unk_04[0x72];
    u16 job;
};

struct Unit {
    u8 unk_00[0x44];
    Stat *stat;
};

struct Info {
    u8 unk_000[0x2CF];
    u8 cur;
    u8 max;
};

struct Field {
    u8 unk_00[0x3C];
    Unit *units[32];
    Info *info;
    u8 unk_C0[0x3CC - 0xC0];
    int mode;
};

struct Skill {
    u8 unk_00[0x28];
    Field *field;
};

static inline Unit *Field_GetUnit(Field *self, int id) {
    if (id == 0) {
        return 0;
    }
    return self->units[id - 1];
}

static inline int IsValidJob(u32 job) {
    return job >= 1 && job <= 0x1C;
}

static inline u16 GetSound(int job) {
    int i = job - 2;
    return data_ov006_020ed9e8[i];
}

extern "C" void func_ov006_020cbbc8(Skill *self, int id) {
    Unit *unit = Field_GetUnit(self->field, id);
    Stat *stat = unit->stat;
    func_ov006_020c8388(unit);
    stat->flags |= 8;
    func_020693d4(stat, 1);
    Info *info = self->field->info;
    info->cur  = info->max;
    u16 job    = stat->job;
    if (!IsValidJob(job)) {
        job = 0;
    }
    data_020bcc00.unk_38 = job;
    if (self->field->mode == 4 && job == 2) {
        return;
    }
    if ((int) job < 2 || (int) job > 0x14) {
        return;
    }
    Effect *e = new Effect;
    func_ov006_020cac84(e, GetSound(job), 0x64);
    func_0204ffe4(data_020b8260, e);
}
