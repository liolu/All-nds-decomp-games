/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void Release(int arg);
};

struct Model {
    virtual void v00();
    virtual void Destroy();

    /* 0x04 */ int count;

    inline void Unref() {
        if (count == 0) {
            if (this != NULL) {
                Destroy();
            }
        } else if (--count == 0) {
            if (this != NULL) {
                Destroy();
            }
        }
    }
};

struct Queue {
    virtual void Pop(int arg);

    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u32 head;
    /* 0x0C */ u32 tail;

    inline int GetCount() {
        int count;

        if (head > tail) {
            count = head - tail - 1;
        } else {
            count = head + 0x100 - tail;
        }
        return count;
    }
};

struct Text {
    /* 0x00 */ void *data;
};

struct Scene {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int unk_010;
    /* 0x014 */ int unk_014;
    /* 0x018 */ u8 unk_018[8];
    /* 0x020 */ Text *text;
    /* 0x024 */ Object *unk_024;
    /* 0x028 */ Object *unk_028;
    /* 0x02C */ Object *unk_02C;
    /* 0x030 */ Object *unk_030;
    /* 0x034 */ Object *unk_034;
    /* 0x038 */ Object *unk_038[32];
    /* 0x0B8 */ Object *unk_0B8[32];
    /* 0x138 */ Model *model;
    /* 0x13C */ u8 unk_13C[0x200];
    /* 0x33C */ Object *unk_33C[128];
    /* 0x53C */ int unk_53C;
    /* 0x540 */ u8 unk_540[0x2C];
    /* 0x56C */ int count;
    /* 0x570 */ u8 unk_570[0x14];
    /* 0x584 */ int layer;
};

struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ s32 mode;
    /* 0x1C */ u32 step;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ void *loader;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ Scene *scene;
};

struct Display {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ u8 layers[4];
};

struct System {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ int unk_5C;
};

extern "C" {
extern Display *data_020be12c;
extern System *data_020b8b98;
extern Queue data_020b8274;
extern void *data_020b8b94;

void func_0204e410(void *p);
void func_0204e454(void *p);
void func_0204f954(Object *p);
void func_0205161c(void *p);
void func_02064b7c(Model *p);
void func_020660c4(void *p);
void func_02066d50(void *loader, int id);
void func_0207b510(void *layers, u8 layer);
void func_0207d2fc(Display *display);
void func_02084250(Text *text);
void func_ov005_020c31c8(Screen *self);
}

static inline void Display_HideMain() {
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
}

static inline void Display_HideSub() {
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
}

static inline void Text_Delete(Text *text) {
    if (text != NULL) {
        if (text->data != NULL) {
            func_0204e454(text->data);
            text->data = 0;
        }
        func_0204e410(text);
    }
}

void func_ov005_020c31c8(Screen *self) {
    int i;

    switch (self->step) {
        case 0:
            Display_HideMain();
            Display_HideSub();
            data_020b8b98->unk_5C = 0x3C;
            if (self->scene->unk_53C == 0) {
                for (i = 0; i < 32; i++) {
                    if (self->scene->unk_0B8[i] != NULL) {
                        self->scene->unk_0B8[i]->Release(0);
                        self->scene->unk_0B8[i] = 0;
                    }
                }
                for (i = 0; i < 32; i++) {
                    if (self->scene->unk_038[i] != NULL) {
                        self->scene->unk_038[i]->Release(0);
                        self->scene->unk_038[i] = 0;
                    }
                }
            }
            self->step++;
            break;
        case 1:
            if (self->scene->unk_53C == 0) {
                for (i = 0; i < self->scene->count; i++) {
                    if (self->scene->unk_33C[i] != NULL) {
                        self->scene->unk_33C[i]->Release(0);
                        self->scene->unk_33C[i] = 0;
                    }
                }
                if (self->scene->model != NULL) {
                    func_02064b7c(self->scene->model);
                    self->scene->model->Unref();
                    self->scene->model = 0;
                }
            }
            self->step++;
            break;
        case 2:
            if (self->scene->unk_53C == 0) {
                if (self->scene->unk_02C != NULL) {
                    func_0204f954(self->scene->unk_02C);
                    self->scene->unk_02C->Release(0);
                    self->scene->unk_02C = 0;
                }
                if (self->scene->unk_028 != NULL) {
                    func_0204f954(self->scene->unk_028);
                    self->scene->unk_028->Release(0);
                    self->scene->unk_028 = 0;
                }
                if (self->scene->unk_024 != NULL) {
                    func_0204f954(self->scene->unk_024);
                    self->scene->unk_024->Release(0);
                    self->scene->unk_024 = 0;
                }
            }
            self->step++;
            break;
        case 3:
            if (self->scene->unk_030 != NULL) {
                self->scene->unk_030->Release(0);
                self->scene->unk_030 = 0;
            }
            if (self->scene->unk_034 != NULL) {
                self->scene->unk_034->Release(0);
                self->scene->unk_034 = 0;
            }
            func_0207b510(data_020be12c->layers, self->scene->layer);
            func_0207d2fc(data_020be12c);
            func_0204e410(data_020be12c);
            self->step++;
            break;
        case 4:
            func_02084250(self->scene->text);
            if (self->scene->text != NULL) {
                Text_Delete(self->scene->text);
                self->scene->text = 0;
            }
            self->step++;
            break;
        case 5:
            func_020660c4(self->unk_28);
            func_02066d50(self->loader, self->scene->unk_010);
            func_02066d50(self->loader, self->scene->unk_014);
            {
                Queue *queue = &data_020b8274;

                while (queue->GetCount() > 0) {
                    queue->Pop(0);
                }
            }
            func_0205161c(data_020b8b94);
            self->mode = 0;
            self->flags |= 1;
            break;
    }
}
