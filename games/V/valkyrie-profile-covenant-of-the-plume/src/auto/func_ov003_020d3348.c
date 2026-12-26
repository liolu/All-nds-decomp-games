/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Popup Popup;

typedef struct PopupVt {
    void *unk_00[7];
    void (*destroy)(Popup *, int); /* 0x1C */
} PopupVt;

struct Popup {
    /* 0x00 */ PopupVt *vt;
    /* 0x04 */ int unk_04[5];
    /* 0x18 */ int running;
    /* 0x1C */ u8 unk_1C[0x48];
    /* 0x64 */ int cursor;
    /* 0x68 */ int result;
    /* 0x6C */ u8 unk_6C[0xA];
    /* 0x76 */ u8 ready;
    /* 0x77 */ u8 closing;
};

typedef struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
} Task;

typedef struct Scroll {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 unk_2D8;
} Scroll;

typedef struct Common {
    /* 0x000 */ u8 unk_000[0x18];
    /* 0x018 */ Task *task;
    /* 0x01C */ Scroll *scroll;
    /* 0x020 */ u8 unk_020[0xC4];
    /* 0x0E4 */ int next;
    /* 0x0E8 */ u8 unk_0E8[0xC];
    /* 0x0F4 */ int chapter;
    /* 0x0F8 */ int unk_0F8;
    /* 0x0FC */ int unk_0FC;
    /* 0x100 */ int unk_100;
} Common;

typedef struct Fader {
    /* 0x000 */ u8 unk_000[0x108];
    /* 0x108 */ int speed;
    /* 0x10C */ u8 unk_10C[7];
    /* 0x113 */ u8 image;
    /* 0x114 */ u8 unk_114[2];
    /* 0x116 */ u8 busy;
} Fader;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x998];
    /* 0x998 */ Fader *fader;
} Game;

typedef struct ScreenFade {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 mainDone;
    /* 0x2B */ u8 unk_2B[0xF];
    /* 0x3A */ u8 subDone;
} ScreenFade;

typedef struct Global {
    /* 0x000 */ u8 unk_000[0xA54];
    /* 0xA54 */ ScreenFade *fade;
} Global;

typedef struct Chapter {
    /* 0x0 */ u8 image;
    /* 0x1 */ u8 music;
    /* 0x2 */ u16 text;
} Chapter;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ u32 step;
    /* 0x20 */ void *list;
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ Common *common;
    /* 0x34 */ Game *game;
    /* 0x38 */ u8 unk_38[0x24];
    /* 0x5C */ Popup *message;
    /* 0x60 */ Popup *menu;
    /* 0x64 */ u8 unk_64[8];
    /* 0x6C */ Chapter *chapter;
    /* 0x70 */ u8 unk_70[0x34];
    /* 0xA4 */ int unk_A4;
    /* 0xA8 */ int cursor;
    /* 0xAC */ u8 unk_AC[0x15];
    /* 0xC1 */ u8 cancelled;
} Screen;

extern Global data_020bcc00;
extern Chapter data_ov003_020d7664[];
extern PopupVt data_ov003_020d9270;

extern void func_02002cfc(volatile u16 *reg, int plane1, int plane2, int ev1, int ev2);
extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, Popup *popup);
extern void func_02066b04(ScreenFade *fade, int screen, int level, int frames);
extern void func_02066b68(ScreenFade *fade, int screen, int frames);
extern void func_020676cc(int music);
extern void func_02067734(int frames);
extern int func_02067764(void);
extern void func_0207d508(Popup *popup);
extern void func_ov003_020d61a4(Popup *popup, int kind, int cursor, int arg3);
extern void func_ov003_020d65f8(Popup *popup);
extern void func_ov003_020d66fc(Popup *popup, u16 text);

static inline void Task_Start(Task *task, int mode) {
    task->mode = mode;
    task->step = 0;
    task->flags &= ~1;
}

static inline void Fader_Start(Fader *fader, u8 image) {
    fader->image = image;
    fader->speed = 0x1000;
    fader->busy  = 1;
}

static inline int ScreenFade_IsDone(ScreenFade *fade) {
    return fade->mainDone != 0 && fade->subDone != 0;
}

static inline Popup *Message_New(void) {
    Popup *popup = func_0204e330(0x78);

    if (popup != NULL) {
        func_ov003_020d65f8(popup);
    }
    return popup;
}

static inline Popup *Menu_New(void) {
    Popup *popup = func_0204e330(0x74);

    if (popup != NULL) {
        func_0207d508(popup);
        popup->vt = &data_ov003_020d9270;
    }
    return popup;
}

void func_ov003_020d3348(Screen *self) {
    ScreenFade *fade;
    Popup *popup;

    switch (self->step) {
        case 0:
            Task_Start(self->common->task, 3);
            self->step++;
            break;
        case 1:
            if (self->common->task->mode != 0) {
                return;
            }
            self->chapter = &data_ov003_020d7664[self->common->chapter - 1];
            Fader_Start(self->game->fader, self->chapter->image);
            self->common->scroll->unk_2D8 = 1;
            self->step++;
            break;
        case 2:
            if (self->game->fader->busy != 0) {
                return;
            }
            fade = data_020bcc00.fade;
            func_02066b68(fade, 0, 0x3C);
            func_02066b68(fade, 1, 0x3C);
            self->step++;
            break;
        case 3:
            if (!ScreenFade_IsDone(data_020bcc00.fade)) {
                return;
            }
            if (func_02067764() == 0) {
                func_020676cc(self->chapter->music);
            }
            popup         = Message_New();
            self->message = popup;
            func_ov003_020d66fc(popup, self->chapter->text);
            func_0204ffe4(self->list, popup);
            self->step++;
            break;
        case 4:
            if (self->message->ready == 0) {
                return;
            }
            *(volatile u16 *) 0x04000050 = 0;
            popup                        = Menu_New();
            self->menu                   = popup;
            func_ov003_020d61a4(popup, 0, self->cursor, self->common->unk_100);
            func_0204ffe4(self->list, popup);
            self->step++;
            break;
        case 5:
            if (self->menu->result == 0) {
                return;
            }
            self->cancelled       = 0;
            self->common->next    = 0;
            self->common->unk_0FC = 0;
            switch (self->menu->result) {
                case 20:
                    self->common->next = 1;
                    self->step         = 6;
                    break;
                case 1:
                    self->common->next = 5;
                    self->step         = 6;
                    break;
                case 2:
                    self->common->next = 4;
                    self->step         = 6;
                    break;
                case 10:
                    self->cancelled       = 1;
                    self->common->unk_0FC = 1;
                    self->step            = 6;
                    break;
                case -1:
                case 3:
                    self->cancelled = 1;
                    self->step      = 6;
                    break;
            }
            self->cursor = self->menu->cursor;
            self->menu->vt->destroy(self->menu, 0);
            self->menu = NULL;
            func_02002cfc((volatile u16 *) 0x04000050, 8, 0x21, 0x10, 4);
            break;
        case 6:
            self->unk_A4 = 0;
            if (self->cancelled != 0) {
                func_02067734(0x1E);
            }
            fade = data_020bcc00.fade;
            func_02066b04(fade, 0, -0x10, 0x20);
            func_02066b04(fade, 1, -0x10, 0x20);
            self->message->closing = 1;
            self->step++;
            break;
        case 7:
            if (!ScreenFade_IsDone(data_020bcc00.fade)) {
                return;
            }
            if (self->message->running != 0) {
                return;
            }
            self->message->vt->destroy(self->message, 0);
            self->message = NULL;
            Task_Start(self->common->task, 4);
            self->step++;
        case 8:
            if (self->common->task->mode != 0) {
                return;
            }
            self->mode = 0;
            self->flags |= 1;
            break;
    }
}
