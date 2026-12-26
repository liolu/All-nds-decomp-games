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

struct Common {
    /* 0x000 */ u8 unk_000[0x24];
    /* 0x024 */ Object *unk_024;
    /* 0x028 */ Object *unk_028;
    /* 0x02C */ Object *unk_02C;
    /* 0x030 */ Object *unk_030;
    /* 0x034 */ Object *unk_034;
    /* 0x038 */ s32 unk_038;
    /* 0x03C */ void *unk_03C;
    /* 0x040 */ void *unk_040;
    /* 0x044 */ u8 unk_044[0x20];
    /* 0x064 */ void *unk_064;
    /* 0x068 */ u8 unk_068[8];
    /* 0x070 */ void *files[28];
    /* 0x0E0 */ u8 unk_0E0[0x69];
    /* 0x149 */ u8 layer;
};

struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ s32 mode;
    /* 0x1C */ s32 step;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ void *loader;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ Common *common;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
};

struct Display {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ u8 layers[4];
};

extern "C" {
extern Display *data_020be12c;
extern void *data_020b8a98;
extern Queue data_020b8274;
extern void *data_020b8b94;

void func_0204e410(void *p);
void func_0204e454(void *p);
void func_0204e548(void *heap, void *p);
void func_0205161c(void *p);
void func_020660c4(void *p);
void func_02066d50(void *loader, int id);
void func_0207b510(void *layers, int layer);
void func_0207d2fc(Display *display);
void func_ov003_020c8e08(Screen *self);
}

static inline void Display_HideMain() {
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
}

static inline void Display_HideSub() {
    *(volatile u32 *) 0x04001000 &= ~0x1F00;
}

void func_ov003_020c8e08(Screen *self) {
    int i;

    switch (self->step) {
        case 0:
            Display_HideMain();
            Display_HideSub();
            for (i = 0; i < 28; i++) {
                if (self->common->files[i] != NULL) {
                    func_0204e454(self->common->files[i]);
                    self->common->files[i] = 0;
                }
            }
            if (self->common->unk_02C != NULL) {
                self->common->unk_02C->Release(0);
                self->common->unk_02C = 0;
            }
            if (self->common->unk_028 != NULL) {
                self->common->unk_028->Release(0);
                self->common->unk_028 = 0;
            }
            if (self->common->unk_024 != NULL) {
                self->common->unk_024->Release(0);
                self->common->unk_024 = 0;
            }
            if (self->common->unk_034 != NULL) {
                self->common->unk_034->Release(0);
                self->common->unk_034 = 0;
            }
            if (self->common->unk_030 != NULL) {
                self->common->unk_030->Release(0);
                self->common->unk_030 = 0;
            }
            self->step++;
            break;
        case 1:
            func_0207b510(data_020be12c->layers, self->common->layer);
            func_0204e454(self->common->unk_064);
            self->common->unk_064 = 0;
            func_0207d2fc(data_020be12c);
            func_0204e410(data_020be12c);
            func_0204e548(data_020b8a98, self->common->unk_040);
            self->common->unk_040 = 0;
            func_0204e548(data_020b8a98, self->common->unk_03C);
            self->common->unk_03C = 0;
            self->step++;
            break;
        case 2:
            func_020660c4(self->unk_28);
            func_02066d50(self->loader, self->unk_34);
            func_02066d50(self->loader, self->unk_30);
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
