/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Panel Panel;
typedef struct Help Help;

typedef struct PanelVt {
    void *unk_00[7];
    void (*destroy)(Panel *, int); /* 0x1C */
} PanelVt;

typedef struct HelpVt {
    void *unk_00[7];
    void (*destroy)(Help *, int); /* 0x1C */
} HelpVt;

typedef struct Item {
    /* 0x0 */ u16 id;
    /* 0x2 */ u16 unk_2[5];
} Item;

struct Panel {
    /* 0x00 */ PanelVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x84];
    /* 0xBC */ int cursor; /* 1-based */
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
    /* 0xCC */ int unk_CC[3];
    /* 0xD8 */ Item *items;
    /* 0xDC */ int unk_DC[2];
    /* 0xE4 */ int unk_E4;
    /* 0xE8 */ int unk_E8;
};

struct Help {
    /* 0x00 */ HelpVt *vt;
    /* 0x04 */ u8 unk_04[0x30];
    /* 0x34 */ int unk_34;
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ u16 message;
    /* 0x46 */ u8 unk_46;
    /* 0x47 */ u8 opening;
    /* 0x48 */ u8 closing;
    /* 0x49 */ u8 dirty;
};

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
    /* 0x20 */ int unk_20;
    /* 0x24 */ Help *help;
    /* 0x28 */ u8 unk_28[8];
    /* 0x30 */ Panel *panels[3];
    /* 0x3C */ u8 unk_3C[0x38];
    /* 0x74 */ int current;
    /* 0x78 */ int unk_78[2];
    /* 0x80 */ int unk_80;
    /* 0x84 */ int unk_84;
} Screen;

extern void *data_020b8260;
extern HelpVt data_ov006_020ee824;

extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *object);
extern void func_0207d508(Help *help);
extern void func_ov006_020d5864(Help *help);
extern void func_ov006_020d63bc(Panel *panel);
extern void func_ov006_020d6424(Panel *panel, int arg1);

static inline void Panel_SetState(Panel *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

static inline int Panel_GetCurrent(Panel *panel) {
    if (panel->cursor > 0) {
        return panel->items[panel->cursor - 1].id;
    }
    return 0;
}

static inline void Help_SetMessage(Help *help, int message) {
    help->message = message;
    help->dirty   = 1;
}

void func_ov006_020dafdc(Screen *self) {
    Panel *panel;
    Help *help;
    int current;

    switch (self->step) {
        case 0:
            panel = func_0204e330(0xF4);
            if (panel != NULL) {
                func_ov006_020d63bc(panel);
            }
            self->panels[0] = panel;
            func_ov006_020d6424(panel, 0);
            Panel_SetState(panel, 1);
            panel->opening = 1;
            func_0204ffe4(data_020b8260, panel);
            help = func_0204e330(0x4C);
            if (help != NULL) {
                func_0207d508(help);
                help->vt = &data_ov006_020ee824;
            }
            self->help = help;
            func_ov006_020d5864(help);
            help->opening = 1;
            help->unk_34  = 1;
            func_0204ffe4(data_020b8260, help);
            self->step++;
            break;
        case 1:
            panel = self->panels[0];
            if (panel->opening == 0 && self->help->opening == 0) {
                Panel_SetState(panel, 2);
                panel->result = 0;
                self->current = 0;
                self->step++;
            }
            break;
        case 2:
            current = Panel_GetCurrent(self->panels[0]);
            if (current != self->current) {
                self->current = current;
                Help_SetMessage(self->help, current != 0 ? current + 0x29C : 0);
            }
            if (self->panels[0]->result != 0) {
                if (self->panels[0]->result == -1) {
                    self->unk_80 = -1;
                    self->unk_84 = 0;
                } else {
                    self->unk_80 = self->panels[0]->unk_E4;
                    self->unk_84 = self->panels[0]->unk_E8;
                }
                panel = self->panels[0];
                Panel_SetState(panel, 3);
                panel->closing      = 1;
                self->help->closing = 1;
                self->step++;
            }
            break;
        case 3:
            panel = self->panels[0];
            if (panel->closing == 0 && self->help->closing == 0) {
                panel->vt->destroy(panel, 0);
                self->panels[0] = NULL;
                self->help->vt->destroy(self->help, 0);
                self->help = NULL;
                self->mode = 0;
                self->flags |= 1;
            }
            break;
    }
}
