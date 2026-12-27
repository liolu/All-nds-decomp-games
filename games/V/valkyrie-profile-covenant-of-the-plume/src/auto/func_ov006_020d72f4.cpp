/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d72f4 */
#include "m2c.h"

typedef unsigned long size_t;

struct Task;

struct WindowData {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x38];
};

extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *window);
void func_0204ffe4(void *list, void *object);
extern int data_ov006_020ee8f0[];
extern int data_ov006_020eeb94[];
extern void *data_020b8260;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* Window with the 7 slots of the task. */
struct SlotWindow : WindowData {
    /* 0x3C */ Task *task;
    /* 0x40 */ u8 unk_40[0x39];
    /* 0x79 */ u8 busy;
    /* 0x7A */ u8 unk_7A[2];

    SlotWindow() {
        func_0207d508(this);
        vtable = data_ov006_020eeb94;
    }
};

struct TextWindow : WindowData {
    /* 0x3C */ u8 unk_3C[0x14];

    TextWindow() {
        func_0207d508(this);
        vtable = data_ov006_020ee8f0;
    }
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[3];
    /* 0x18 */ s32 state;
    /* 0x1C */ s32 step;
    /* 0x20 */ SlotWindow *slots;
    /* 0x24 */ TextWindow *text;
    /* 0x28 */ u8 unk_28[0x1E];
    /* 0x46 */ u8 ready;
    /* 0x47 */ u8 unk_47;
    /* 0x48 */ u8 showText;
};

struct Screen {
    /* 0x000 */ u8 unk_000[0x41C];
    /* 0x41C */ u8 color;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Screen *screen;
};

struct Config {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u32 unk_04_0 : 2;
    u32 showText : 1;
};

extern "C" {
void func_ov006_020d5ed8(TextWindow *window, u8 color);
void func_ov006_020d798c(SlotWindow *window, Task *task);
void func_ov006_020d7a70(SlotWindow *window, s32 kind);
extern Config data_020b8c00;
extern Game data_020bcc00;

void func_ov006_020d72f4(Task *self) {
    switch (self->step) {
        case 0: {
            SlotWindow *window = new SlotWindow;

            self->slots = window;
            func_ov006_020d798c(window, self);
            func_ov006_020d7a70(window, 1);
            func_0204ffe4(data_020b8260, window);
            self->step++;
            break;
        }
        case 1:
            if (self->slots->busy != 0) {
                break;
            }
            self->showText = data_020b8c00.showText ? 1 : 0;
            if (self->showText) {
                TextWindow *window = new TextWindow;

                self->text = window;
                func_ov006_020d5ed8(window, data_020bcc00.screen->color);
                func_0204ffe4(data_020b8260, window);
            }
            self->ready = 1;
            self->state = 3;
            self->step  = 0;
            self->flags &= ~1;
            break;
    }
}
}
