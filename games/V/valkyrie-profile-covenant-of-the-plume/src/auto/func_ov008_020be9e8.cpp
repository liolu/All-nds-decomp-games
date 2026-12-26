/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Widget {
    virtual void v0();
    virtual void v1();
    virtual void release();
};

struct Layer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy(s32 arg);
};

struct Ring {
    virtual void update(s32 arg);
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Game {
    u8 unk_000[0xA48];
    void *loader;
};

struct Scene {
    /* 0x00 */ s32 unk_00[4];
    /* 0x10 */ s32 request;
    /* 0x14 */ s32 unk_14[8];
    /* 0x34 */ Layer *unk_34;
    /* 0x38 */ void *unk_38;
    /* 0x3C */ Layer *unk_3C;
    /* 0x40 */ Layer *unk_40;
    /* 0x44 */ Layer *unk_44;
    /* 0x48 */ Layer *unk_48;
    /* 0x4C */ Layer *unk_4C;
    /* 0x50 */ s32 unk_50[7];
    /* 0x6C */ Widget *widgets[6];
    /* 0x84 */ s32 unk_84[2];
    /* 0x8C */ void *unk_8C;
    /* 0x90 */ void *unk_90;
    /* 0x94 */ Layer *unk_94;
    /* 0x98 */ Layer *unk_98;
};

extern "C" {
void func_020524cc(void *list, s32 index);
void func_0204f954(Layer *layer);
void func_ov008_020c5a4c(void *self);
void func_ov008_020c61dc(void *self);
void func_0204e410(void *mem);
void func_02066d50(void *loader, s32 request);
void func_02067484(s32 arg);
void func_0205161c(void *arg);
void func_02066490(Scene *self);
extern Ring data_020b8274;
extern void *data_020b8b94;
extern void *data_020b8b98;
extern Game data_020bcc00;
extern s32 data_ov008_020d314c;
}

static inline void Widget_Delete(Widget *widget) {
    if (widget != 0) {
        widget->release();
    }
}

static inline void Panel_Delete(void *panel) {
    if (panel != 0) {
        func_ov008_020c5a4c(panel);
        func_0204e410(panel);
    }
}

static inline void Sprites_Delete(void *sprites) {
    if (sprites != 0) {
        func_ov008_020c61dc(sprites);
        func_0204e410(sprites);
    }
}

static inline void Buffer_Delete(void *mem) {
    if (mem != 0) {
        func_0204e410(mem);
    }
}

static inline s32 Ring_GetCount(Ring *r) {
    s32 d;
    if (r->unk_8 > r->unk_C) {
        d = r->unk_8 - r->unk_C - 1;
    } else {
        d = r->unk_8 + 0x100 - r->unk_C;
    }
    return d;
}

extern "C" void func_ov008_020be9e8(Scene *self) {
    func_020524cc(data_020b8b98, 3);
    if (self->widgets[0] != 0) {
        Widget_Delete(self->widgets[0]);
        self->widgets[0] = 0;
    }
    func_020524cc(data_020b8b98, 4);
    if (self->widgets[1] != 0) {
        Widget_Delete(self->widgets[1]);
        self->widgets[1] = 0;
    }
    func_020524cc(data_020b8b98, 8);
    if (self->widgets[2] != 0) {
        Widget_Delete(self->widgets[2]);
        self->widgets[2] = 0;
    }
    func_020524cc(data_020b8b98, 6);
    if (self->widgets[3] != 0) {
        Widget_Delete(self->widgets[3]);
        self->widgets[3] = 0;
    }
    func_020524cc(data_020b8b98, 7);
    if (self->widgets[4] != 0) {
        Widget_Delete(self->widgets[4]);
        self->widgets[4] = 0;
    }
    func_020524cc(data_020b8b98, 9);
    if (self->widgets[5] != 0) {
        Widget_Delete(self->widgets[5]);
        self->widgets[5] = 0;
    }
    if (self->unk_4C != 0) {
        data_ov008_020d314c = 1;
    }
    if (self->unk_4C != 0) {
        func_0204f954(self->unk_4C);
        self->unk_4C->destroy(0);
        self->unk_4C = 0;
    }
    if (self->unk_48 != 0) {
        func_0204f954(self->unk_48);
        self->unk_48->destroy(0);
        self->unk_48 = 0;
    }
    if (self->unk_34 != 0) {
        func_0204f954(self->unk_34);
        self->unk_34->destroy(0);
        self->unk_34 = 0;
    }
    if (self->unk_3C != 0) {
        func_0204f954(self->unk_3C);
        self->unk_3C->destroy(0);
        self->unk_3C = 0;
    }
    if (self->unk_94 != 0) {
        func_0204f954(self->unk_94);
        self->unk_94->destroy(0);
        self->unk_94 = 0;
    }
    if (self->unk_98 != 0) {
        func_0204f954(self->unk_98);
        self->unk_98->destroy(0);
        self->unk_98 = 0;
    }
    if (self->unk_40 != 0) {
        func_0204f954(self->unk_40);
        self->unk_40->destroy(0);
        self->unk_40 = 0;
    }
    if (self->unk_44 != 0) {
        func_0204f954(self->unk_44);
        self->unk_44->destroy(0);
        self->unk_44 = 0;
    }
    if (self->unk_90 != 0) {
        Panel_Delete(self->unk_90);
        self->unk_90 = 0;
    }
    if (self->unk_8C != 0) {
        Buffer_Delete(self->unk_8C);
        self->unk_8C = 0;
    }
    if (self->unk_38 != 0) {
        Sprites_Delete(self->unk_38);
        self->unk_38 = 0;
    }
    {
        Ring *ring = &data_020b8274;

        while (Ring_GetCount(ring) > 0) {
            ring->update(0);
        }
    }
    if (self->request != -1) {
        func_02066d50(data_020bcc00.loader, self->request);
    }
    func_02067484(0);
    func_0205161c(data_020b8b94);
    func_02066490(self);
}
