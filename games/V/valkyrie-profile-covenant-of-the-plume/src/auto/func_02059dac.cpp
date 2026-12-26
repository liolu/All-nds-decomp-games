/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02059dac */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

/* The object seen through its virtual functions. */
struct NodeVirtual {
    virtual void v00();
    virtual void destroy();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void setPosition(s32 x, s32 y, s32 z);
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void setRotation(s32 x, s32 y, s32 z, s32 w);
    virtual void v50();
    virtual void setScale(s32 x, s32 y, s32 z);
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void setA0(s16 v);
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void setB0(s16 v);
};

struct Pair {
    s32 v[2];
};

struct Node;

extern "C" {
extern int data_0209ff20[];
extern int data_0209ffcc[];
extern int data_020a09e8[];
extern void *data_020be0ac;
void *func_0204e330(unsigned long size);
void func_0205d680(void *self);
void func_0205d7dc(void *self);
void func_020565b4(void *self);
void func_0205a8e0(void *self);
void func_0205dc18(Node *self, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d);
Node *func_02070f30(void *manager, void *desc);
int func_020554bc(Node *self, void *data);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

struct NodeBase {
    /* 0x00 */ void *vtable;
    u8 unk_04[0xE4];

    NodeBase() {
        func_0205d680(this);
    }
    ~NodeBase();
};

/* Plain group. */
struct Node {
    /* 0x00 */ void *vtable;
    u8 unk_04[0xE4];

    Node() {
        func_0205d7dc(this);
    }
    ~Node();
    NodeVirtual *v() {
        return (NodeVirtual *) this;
    }
};

struct ModelNode {
    u8 unk_00[0xEC];
    /* 0xEC */ u16 flags;
    u8 unk_EE[0x12];
    /* 0x100 */ u8 blend;
    u8 unk_101[2];
    /* 0x103 */ u8 sort;
    u8 unk_104[0x28];
    /* 0x12C */ Pair unk_12C;
    u8 unk_134[0x1C];

    ModelNode() {
        func_020565b4(this);
    }
    ~ModelNode();
};

struct TargetNode : public NodeBase {
    /* 0xE8 */ s32 unk_E8;
    /* 0xEC */ s32 unk_EC;
    /* 0xF0 */ s32 unk_F0;
    /* 0xF4 */ s32 unk_F4;
    /* 0xF8 */ u16 unk_F8;

    TargetNode() {
        vtable = data_0209ffcc;
        unk_F4 = 0;
        unk_F8 = 0;
        unk_E8 = 0;
        unk_EC = 0x1000;
        unk_F0 = 0;
    }
    ~TargetNode();
};

struct LightNode : public TargetNode {
    /* 0xFA */ u16 color;
    /* 0xFC */ Pair unk_FC;
    u8 unk_104[0xC];

    LightNode() {
        vtable      = data_020a09e8;
        unk_FC.v[0] = -1;
        unk_FC.v[1] = -1;
        color       = 0x7FFF;
    }
    ~LightNode();
};

struct CameraNode {
    u8 unk_00[0x298];
    /* 0x298 */ s32 aspect;
    u8 unk_29C[0x14];
    /* 0x2B0 */ s32 angle;
    /* 0x2B4 */ s32 near;
    /* 0x2B8 */ s32 far;
    u8 unk_2BC[8];
    /* 0x2C4 */ s32 distance;
    u8 unk_2C8[0x10];
    /* 0x2D8 */ u8 dirty : 1;
    u8 ortho : 1;
    u8 fogDirty : 1;

    CameraNode() {
        func_0205a8e0(this);
    }
    ~CameraNode();
    void setAngle(s32 v) {
        angle = v;
        if (!ortho) {
            dirty = 1;
        }
    }
    void setClip(s32 a, s32 b) {
        near     = a;
        far      = b;
        dirty    = 1;
        fogDirty = 1;
    }
    void setAspect(s32 v) {
        aspect = v;
        dirty  = 1;
    }
    void setOrtho(u8 v) {
        ortho = v;
        dirty = 1;
    }
    void setDistance(s32 v) {
        distance = v;
        dirty    = 1;
    }
};

struct EffectNode : public NodeBase {
    /* 0xE8 */ s32 unk_E8;
    /* 0xEC */ u8 unk_EC;
    /* 0xF0 */ s32 unk_F0;
    /* 0xF4 */ s32 unk_F4;
    /* 0xF8 */ s32 unk_F8;
    /* 0xFC */ s32 unk_FC;
    /* 0x100 */ s32 unk_100;
    /* 0x104 */ s32 unk_104;
    /* 0x108 */ s32 unk_108;
    /* 0x10C */ s32 unk_10C;
    /* 0x110 */ s32 unk_110;

    EffectNode() {
        vtable  = data_0209ff20;
        unk_E8  = 0;
        unk_EC  = 1;
        unk_F0  = 0;
        unk_F4  = 0;
        unk_F8  = 0;
        unk_FC  = 0;
        unk_100 = 0;
        unk_104 = 0;
        unk_108 = 0;
        unk_10C = 0;
        unk_110 = 0;
    }
    ~EffectNode();
};

struct Desc {
    u8 unk_00[0x30];
    /* 0x30 */ s32 offset;
    u8 unk_34[8];
    /* 0x3C */ u8 kind;
    /* 0x40 */ Vec3 position;
    /* 0x4C */ Vec3 rotation;
    /* 0x58 */ Vec3 scale;
    /* 0x64 */ Vec3 box[4];
    union {
        struct {
            /* 0x94 */ u32 flags;
            /* 0x98 */ Pair unk_98;
            /* 0xA0 */ s32 unk_A0;
            /* 0xA4 */ u8 blend;
            /* 0xA5 */ u8 sort;
            u8 unk_A6[2];
            /* 0xA8 */ s16 unk_A8;
            /* 0xAA */ s16 unk_AA;
        } model;
        struct {
            /* 0x94 */ Pair unk_94;
            /* 0x9C */ u16 color;
        } light;
        struct {
            /* 0x94 */ s32 angle;
            /* 0x98 */ s32 near;
            /* 0x9C */ s32 far;
            /* 0xA0 */ s32 aspect;
            /* 0xA4 */ s32 unk_A4;
            /* 0xA8 */ u8 ortho;
            /* 0xAC */ s32 distance;
        } camera;
    };
};

struct Owner {
    u8 unk_00[0x210];
    /* 0x210 */ u8 *base;
};

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

extern "C" Node *func_02059dac(Owner *owner, Desc *desc) {
    Node *node = 0;

    switch (desc->kind) {
        case 0:
        case 1:
            node = new Node;
            break;
        case 3:
            node = (Node *) new ModelNode;
            break;
        case 4:
            node = (Node *) new LightNode;
            break;
        case 5:
            node = (Node *) new CameraNode;
            break;
        case 7:
            node = (Node *) new EffectNode;
            break;
        case 21: {
            Node *n = func_02070f30(data_020be0ac, desc);
            if (n != 0) {
                node = n;
            }
            break;
        }
    }
    if (node == 0) {
        return 0;
    }
    switch (desc->kind) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 7:
        case 21:
            node->v()->setPosition(desc->position.x, desc->position.y, desc->position.z);
            node->v()->setRotation(desc->rotation.x, desc->rotation.y, desc->rotation.z, 0x1000);
            node->v()->setScale(desc->scale.x, desc->scale.y, desc->scale.z);
            func_0205dc18(node, &desc->box[0], &desc->box[1], &desc->box[2], &desc->box[3]);
            break;
    }
    switch (desc->kind) {
        case 0:
        case 1:
        case 2:
            break;
        case 3: {
            ModelNode *model = (ModelNode *) node;
            if (desc->model.flags & 2) {
                model->flags |= 0x20;
            }
            if (desc->model.flags & 4) {
                model->flags |= 4;
            }
            if (desc->model.flags & 8) {
                model->flags |= 8;
            }
            if (desc->model.flags & 0x10) {
                model->flags |= 0x10;
            }
            switch (desc->model.blend) {
                case 0:
                    model->blend = 1;
                    break;
                case 1:
                    model->blend = 2;
                    break;
                case 2:
                    model->blend = 3;
                    break;
                case 3:
                    model->blend = 4;
                    break;
                case 4:
                    model->blend = 5;
                    break;
            }
            switch (desc->model.sort) {
                case 0:
                    model->sort = 0;
                    break;
                case 1:
                    model->sort = 1;
                    break;
                case 2:
                    model->sort = 2;
                    break;
            }
            ((NodeVirtual *) model)->setA0(desc->model.unk_A8);
            ((NodeVirtual *) model)->setB0(desc->model.unk_AA);
            model->unk_12C = desc->model.unk_98;
            break;
        }
        case 4: {
            LightNode *light = (LightNode *) node;
            light->unk_FC    = desc->light.unk_94;
            light->color     = desc->light.color;
            break;
        }
        case 5: {
            CameraNode *camera = (CameraNode *) node;
            camera->setAngle(desc->camera.angle);
            camera->setClip(desc->camera.near, desc->camera.far);
            camera->setAspect(FxMul(desc->camera.aspect, camera->aspect));
            camera->setOrtho(desc->camera.ortho);
            camera->setDistance(desc->camera.distance);
            break;
        }
        case 7:
            if (func_020554bc(node, owner->base + desc->offset) == 0) {
                if (node != 0) {
                    node->v()->destroy();
                }
                return 0;
            }
            break;
    }
    return node;
}
