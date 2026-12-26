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
    /* 0x000 */ u8 pad_000[0x10];
    /* 0x010 */ int resource;
    /* 0x014 */ u8 pad_014[0x8];
    /* 0x01C */ Text *text;
    /* 0x020 */ Object *unk_020;
    /* 0x024 */ Object *unk_024;
    /* 0x028 */ Object *unk_028;
    /* 0x02C */ Object *unk_02C;
    /* 0x030 */ Object *unk_030;
    /* 0x034 */ Object *unk_034;
    /* 0x038 */ u8 pad_038[0x4];
    /* 0x03C */ Object *units[24];
    /* 0x09C */ Object *unk_09C[8];
    /* 0x0BC */ Object *unk_0BC;
    /* 0x0C0 */ Object *unk_0C0;
    /* 0x0C4 */ Object *unk_0C4;
    /* 0x0C8 */ Object *unk_0C8;
    /* 0x0CC */ Object *unk_0CC;
    /* 0x0D0 */ Object *unk_0D0;
    /* 0x0D4 */ u8 pad_0D4[0x10];
    /* 0x0E4 */ void *unk_0E4;
    /* 0x0E8 */ void *unk_0E8;
    /* 0x0EC */ void *unk_0EC;
    /* 0x0F0 */ void *unk_0F0;
    /* 0x0F4 */ void *unk_0F4;
    /* 0x0F8 */ void *unk_0F8;
    /* 0x0FC */ void *unk_0FC;
    /* 0x100 */ void *unk_100;
    /* 0x104 */ void *unk_104;
    /* 0x108 */ Model *unk_108;
    /* 0x10C */ Model *unk_10C;
    /* 0x110 */ u8 pad_110[0x4];
    /* 0x114 */ void *unk_114;
    /* 0x118 */ void *unk_118;
    /* 0x11C */ void *unk_11C;
    /* 0x120 */ void *unk_120;
    /* 0x124 */ void *requests[4];
    /* 0x134 */ u8 pad_134[0x10];
    /* 0x144 */ void *unk_144;
    /* 0x148 */ void *unk_148;
    /* 0x14C */ u8 pad_14C[0x8];
    /* 0x154 */ void *unk_154;
    /* 0x158 */ u8 pad_158[0xC];
    /* 0x164 */ void *unk_164;
    /* 0x168 */ u8 pad_168[0x2DC];
    /* 0x444 */ void *unk_444;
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
    /* 0x30 */ u8 unk_30[0x31];
    /* 0x61 */ u8 unk_61;
};

struct Display;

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
void func_0207d2fc(Display *display);
extern void *data_020b8a98;
void func_0204e548(void *heap, void *p);
void func_ov006_020d2748(Screen *self);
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

void func_ov006_020d2748(Screen *self) {
    int i;

    switch (self->step) {
        case 0:
            data_020b8b98->unk_5C = 0x3C;
            if (self->unk_61 != 0) {
                if (self->scene->unk_0D0 != NULL) {
                    self->scene->unk_0D0->Release(0);
                    self->scene->unk_0D0 = 0;
                }
                if (self->scene->unk_0CC != NULL) {
                    self->scene->unk_0CC->Release(0);
                    self->scene->unk_0CC = 0;
                }
                if (self->scene->unk_0C8 != NULL) {
                    self->scene->unk_0C8->Release(0);
                    self->scene->unk_0C8 = 0;
                }
                if (self->scene->unk_0C4 != NULL) {
                    self->scene->unk_0C4->Release(0);
                    self->scene->unk_0C4 = 0;
                }
                if (self->scene->unk_0C0 != NULL) {
                    self->scene->unk_0C0->Release(0);
                    self->scene->unk_0C0 = 0;
                }
                if (self->scene->unk_0BC != NULL) {
                    self->scene->unk_0BC->Release(0);
                    self->scene->unk_0BC = 0;
                }
                for (i = 0; i < 4; i++) {
                    if (self->scene->requests[i] != NULL) {
                        func_0204e454(self->scene->requests[i]);
                        self->scene->requests[i] = 0;
                    }
                }
                func_0207d2fc(data_020be12c);
                func_0204e410(data_020be12c);
                func_0204e454(self->scene->unk_104);
                self->scene->unk_104 = 0;
                func_0204e548(data_020b8a98, self->scene->unk_100);
                self->scene->unk_100 = 0;
                func_0204e548(data_020b8a98, self->scene->unk_0FC);
                self->scene->unk_0FC = 0;
                func_0204e548(data_020b8a98, self->scene->unk_0F8);
                self->scene->unk_0F8 = 0;
                func_0204e548(data_020b8a98, self->scene->unk_0F4);
                self->scene->unk_0F4 = 0;
                func_0204e548(data_020b8a98, self->scene->unk_0F0);
                self->scene->unk_0F0 = 0;
                func_0204e548(data_020b8a98, self->scene->unk_0EC);
                self->scene->unk_0EC = 0;
                func_0204e548(data_020b8a98, self->scene->unk_0E8);
                self->scene->unk_0E8 = 0;
            }
            if (self->scene->unk_444 != NULL) {
                func_0204e410(self->scene->unk_444);
                self->scene->unk_444 = 0;
            }
            self->step++;
            break;
        case 1:
            for (i = 0; i < 24; i++) {
                if (self->scene->units[i] != NULL) {
                    func_0204f954(self->scene->units[i]);
                    self->scene->units[i]->Release(0);
                    self->scene->units[i] = 0;
                }
            }
            for (i = 0; i < 8; i++) {
                if (self->scene->unk_09C[i] != NULL) {
                    self->scene->unk_09C[i]->Release(0);
                    self->scene->unk_09C[i] = 0;
                }
            }
            self->step++;
            break;
        case 2:
            func_02064b7c(self->scene->unk_108);
            if (self->scene->unk_108 != NULL) {
                self->scene->unk_108->Unref();
                self->scene->unk_108 = 0;
            }
            if (self->scene->unk_020 != NULL) {
                self->scene->unk_020->Release(0);
                self->scene->unk_020 = 0;
            }
            func_0204e454(self->scene->unk_120);
            func_0204e454(self->scene->unk_11C);
            func_0204e454(self->scene->unk_118);
            if (self->scene->unk_034 != NULL) {
                func_0204f954(self->scene->unk_034);
                self->scene->unk_034->Release(0);
                self->scene->unk_034 = 0;
            }
            func_02064b7c(self->scene->unk_10C);
            if (self->scene->unk_10C != NULL) {
                self->scene->unk_10C->Unref();
                self->scene->unk_10C = 0;
            }
            if (self->scene->unk_030 != NULL) {
                self->scene->unk_030->Release(0);
                self->scene->unk_030 = 0;
            }
            if (self->scene->unk_02C != NULL) {
                self->scene->unk_02C->Release(0);
                self->scene->unk_02C = 0;
            }
            func_0204e454(self->scene->unk_114);
            self->step++;
            break;
        case 3:
            if (self->scene->unk_164 != NULL) {
                func_0204e410(self->scene->unk_164);
                self->scene->unk_164 = 0;
            }
            if (self->scene->unk_154 != NULL) {
                func_0204e410(self->scene->unk_154);
                self->scene->unk_154 = 0;
            }
            if (self->scene->unk_148 != NULL) {
                func_0204e410(self->scene->unk_148);
                self->scene->unk_148 = 0;
            }
            if (self->scene->unk_144 != NULL) {
                func_0204e410(self->scene->unk_144);
                self->scene->unk_144 = 0;
            }
            if (self->scene->unk_028 != NULL) {
                func_0204f954(self->scene->unk_028);
                self->scene->unk_028->Release(0);
                self->scene->unk_028 = 0;
            }
            if (self->scene->unk_024 != NULL) {
                self->scene->unk_024->Release(0);
                self->scene->unk_024 = 0;
            }
            func_0204e454(self->scene->unk_0E4);
            self->step++;
            break;
        case 4:
            if (self->scene->text != NULL) {
                Text_Delete(self->scene->text);
                self->scene->text = 0;
            }
            func_020660c4(self->unk_28);
            func_02066d50(self->loader, self->scene->resource);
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
