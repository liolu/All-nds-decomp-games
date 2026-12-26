/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Window Window;

typedef struct WindowVt {
    void *unk_00[7];
    void (*destroy)(Window *, int); /* 0x1C */
} WindowVt;

struct Window {
    /* 0x00 */ WindowVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x34];
    /* 0x6C */ int cursor;
    /* 0x70 */ int unk_70[2];
    /* 0x78 */ int result;
    /* 0x7C */ int slot;
    /* 0x80 */ u8 opening;
    /* 0x81 */ u8 closing;
};

typedef struct List {
    /* 0x00 */ WindowVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x8C];
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
    /* 0xCB */ u8 unk_CB[0x21];
    /* 0xEC */ int unitId;
    /* 0xF0 */ int oldSlot;
    /* 0xF4 */ u8 unk_F4;
    /* 0xF5 */ u8 swap;
} List;

typedef struct Lamp {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
} Lamp;

typedef struct Help {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Lamp *lamp;
    /* 0x40 */ u8 unk_40[0x81];
    /* 0xC1 */ u8 unk_C1;
} Help;

typedef struct Common {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ Help *help;
} Common;

typedef struct Fade {
    /* 0x00 */ u8 unk_00[0x69];
    /* 0x69 */ u8 busy;
} Fade;

typedef struct Party {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ u8 members[4];
} Party;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ u32 step;
    /* 0x20 */ void *list;
    /* 0x24 */ Party *party;
    /* 0x28 */ Common *common;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ Fade *fade;
    /* 0x34 */ Window *slots;
    /* 0x38 */ List *units;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ int shown;
    /* 0x44 */ int slot;
    /* 0x48 */ int unitId;
} Screen;

extern WindowVt data_ov003_020d8af4;

extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *window);
extern void func_0207d508(Window *window);
extern void func_ov003_020ccb34(Window *window);
extern void func_ov003_020cd314(Window *window);
extern void func_ov003_020cd674(List *list);
extern void func_ov003_020cd6dc(List *list);
extern void func_ov003_020cdab8(List *list, int slot);

static inline void Window_SetState(Window *window, int state) {
    window->state = state;
    window->step  = 0;
}

static inline void Window_Open(Window *window) {
    Window_SetState(window, 1);
    window->opening = 1;
}

static inline void Window_Run(Window *window, int state) {
    Window_SetState(window, state);
    window->result = 0;
}

static inline void Window_Close(Window *window) {
    Window_SetState(window, 4);
    window->closing = 1;
}

static inline void List_SetState(List *list, int state) {
    list->state = state;
    list->step  = 0;
}

static inline void List_Open(List *list) {
    List_SetState(list, 1);
    list->opening = 1;
}

static inline void List_Run(List *list) {
    List_SetState(list, 2);
    list->result = 0;
}

static inline void List_Close(List *list) {
    List_SetState(list, 3);
    list->closing = 1;
}

static inline void Help_Show(Help *help) {
    help->lamp->unk_88 = 1;
    help->unk_C1       = 1;
}

static inline void Help_Hide(Help *help) {
    help->lamp->unk_89 = 1;
    help->unk_C1       = 0;
}

static inline Window *Window_New(void) {
    Window *window = func_0204e330(0x84);

    if (window != NULL) {
        func_0207d508(window);
        window->vt = &data_ov003_020d8af4;
    }
    return window;
}

static inline List *List_New(void) {
    List *list = func_0204e330(0xF8);

    if (list != NULL) {
        func_ov003_020cd674(list);
    }
    return list;
}

void func_ov003_020cc660(Screen *self) {
    Window *window;
    List *list;
    int slot;

    switch (self->step) {
        case 0:
            if (self->fade->busy != 0) {
                return;
            }
            Help_Show(self->common->help);
            window      = Window_New();
            self->slots = window;
            func_ov003_020ccb34(window);
            func_ov003_020cd314(window);
            Window_Open(window);
            func_0204ffe4(self->list, window);
            list        = List_New();
            self->units = list;
            func_ov003_020cd6dc(list);
            func_ov003_020cdab8(list, 0);
            List_Open(list);
            func_0204ffe4(self->list, list);
            self->shown = 0;
            self->step++;
            break;
        case 1:
            if (self->common->help->lamp->unk_88 == 0 && self->slots->opening == 0 && self->units->opening == 0) {
                self->step++;
            }
            break;
        case 2:
            Window_Run(self->slots, 2);
            self->step++;
            break;
        case 3:
            if (self->shown != self->slots->cursor) {
                self->shown = self->slots->cursor;
                func_ov003_020cdab8(self->units, self->shown - 1);
            }
            if (self->slots->result == 0) {
                return;
            }
            if (self->slots->result == -1) {
                self->step = 8;
                return;
            }
            self->slot   = self->slots->slot;
            self->unitId = self->party->members[self->slot];
            self->step++;
            break;
        case 4:
            List_Run(self->units);
            self->step++;
            break;
        case 5:
            if (self->units->result == 0) {
                return;
            }
            if (self->units->result == -2) {
                self->step = 6;
                return;
            }
            if (self->units->result == -1) {
                self->step = 2;
                return;
            }
            self->party->members[self->slot] = self->units->unitId;
            if (self->units->swap != 0) {
                self->party->members[self->units->oldSlot] = self->unitId;
            }
            func_ov003_020cd314(self->slots);
            func_ov003_020cdab8(self->units, self->slot);
            self->step = 2;
            break;
        case 6:
            Window_Run(self->slots, 3);
            self->step++;
            break;
        case 7:
            if (self->slots->result == 0) {
                return;
            }
            if (self->slots->result == -2) {
                self->step = 4;
                return;
            }
            if (self->slots->result == -1) {
                self->step = 2;
                return;
            }
            slot                             = self->slots->slot;
            self->party->members[self->slot] = self->party->members[slot];
            self->party->members[slot]       = self->unitId;
            self->slot                       = slot;
            func_ov003_020cd314(self->slots);
            func_ov003_020cdab8(self->units, self->slot);
            self->step = 2;
            break;
        case 8:
            Help_Hide(self->common->help);
            Window_Close(self->slots);
            List_Close(self->units);
            self->step++;
            break;
        case 9:
            if (self->common->help->lamp->unk_89 != 0 || self->slots->closing != 0 || self->units->closing != 0) {
                return;
            }
            self->slots->vt->destroy(self->slots, 0);
            self->slots = NULL;
            self->units->vt->destroy((Window *) self->units, 0);
            self->units = NULL;
            self->mode  = 1;
            self->step  = 0;
            self->flags &= ~1;
            break;
    }
}
