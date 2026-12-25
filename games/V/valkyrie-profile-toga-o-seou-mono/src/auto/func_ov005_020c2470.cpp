/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

class Model {
public:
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
    virtual void setPosition(int x, int y, int z);
    virtual void setPosition(Vec3 *pos);

    u8 unk_04[0x14];
    Vec3 pos;
};

typedef struct {
    const void *vtable;
    int unk_04;
    int unk_08;
    Model *model;
    int flags;
    u8 unk_14[7];
    u8 unk_1B;
} Actor;

typedef struct {
    void *data;
    u8 unk_04[7];
    u8 state;
} Resource;

typedef struct {
    u8 unk_00[0x2C];
    void *resources;
    u8 unk_30[0x570];
    u8 unk_5A0;
} Scene;

typedef struct {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[3];
    Scene *scene;
    Resource *resource;
    Actor *actor;
    u8 unk_24[0x18];
    Vec3 pos;
    u8 unk_48[0x14];
    int angle;
    u8 unk_60[0xA];
    u8 id;
    u8 kind;
    u8 moveState;
    u8 turnState;
    u8 state;
    u8 unk_6F;
} Mover;

extern const u8 data_ov005_020c4ad8[];
extern const u8 data_ov005_020c4bc0[];

void *func_0204e330(int size);
void func_ov005_020be3c4(Scene *scene, int id);
void func_ov005_020c0690(Actor *actor, void *data, int flags);
int func_ov005_020c089c(Actor *actor);
void func_ov005_020c0998(Actor *actor, int arg1);
void func_ov005_020c0a40(Actor *actor, s16 angle);
Resource *func_ov005_020c1ee0(void *resources, int kind);
void func_ov005_020c214c(Mover *mover);
void func_ov005_020c2370(Mover *mover);

static inline Actor *Actor_New(void) {
    Actor *actor = (Actor *) func_0204e330(sizeof(Actor));
    if (actor != 0) {
        actor->vtable = data_ov005_020c4bc0;
        actor->unk_04 = 0;
        actor->unk_08 = 0;
        actor->unk_1B = 0;
    }
    return actor;
}

void func_ov005_020c2470(Mover *mover) {
    int flags;

    if (mover->scene->unk_5A0 != 0) {
        if (mover->actor != 0) {
            func_ov005_020c0998(mover->actor, 0);
        }
        mover->flags |= 1;
        return;
    }
    switch (mover->state) {
        case 1:
            mover->resource = func_ov005_020c1ee0(mover->scene->resources, mover->kind);
            if (mover->resource != 0) {
                mover->state++;
            }
            break;
        case 2:
            if (mover->resource->state == 2) {
                flags = 0;
                if (data_ov005_020c4ad8[mover->kind - 1] != 0) {
                    flags |= 1;
                }
                if (mover->unk_6F == 0) {
                    flags |= 2;
                }
                mover->actor = Actor_New();
                func_ov005_020c0690(mover->actor, mover->resource->data, flags);
                mover->actor->model->setPosition(&mover->pos);
                func_ov005_020c0a40(mover->actor, mover->angle);
                mover->state++;
            }
            break;
        case 3:
            if (mover->moveState != 0) {
                func_ov005_020c214c(mover);
            }
            if (mover->turnState != 0) {
                func_ov005_020c2370(mover);
            }
            if (func_ov005_020c089c(mover->actor) == 0 && mover->moveState == 0 && mover->turnState == 0) {
                if (mover->actor->flags & 2) {
                    func_ov005_020be3c4(mover->scene, mover->id);
                }
                mover->state = 0;
            }
            break;
    }
}
}
