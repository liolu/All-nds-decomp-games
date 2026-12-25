/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Panel Panel;

typedef struct PanelVt {
    void *unk_00[7];
    void (*destroy)(Panel *, int); /* 0x1C */
} PanelVt;

struct Panel {
    /* 0x00 */ PanelVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x54];
    /* 0x8C */ int result;
    /* 0x90 */ u8 unk_90[0x3F];
    /* 0xCF */ u8 opening;
    /* 0xD0 */ u8 closing;
};

typedef struct Cursor {
    /* 0x00 */ u8 unk_00[0xB8];
    /* 0xB8 */ u8 unk_B8;
    /* 0xB9 */ u8 unk_B9;
} Cursor;

typedef struct Common {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int unk_010;
    /* 0x014 */ u8 unk_014[0x1C];
    /* 0x030 */ Cursor *cursor;
    /* 0x034 */ u8 unk_034[0xF4];
    /* 0x128 */ u8 unk_128;
    /* 0x129 */ u8 unk_129;
} Common;

typedef struct Fader {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 busy;
} Fader;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ int unk_28;
    /* 0x2C */ Common *common;
    /* 0x30 */ Fader *fader;
    /* 0x34 */ u8 unk_34[0x20];
    /* 0x54 */ Panel *panels[8]; /* one per sub screen */
    /* 0x74 */ int request;
    /* 0x78 */ int request2;
} Screen;

extern int func_02066d90(void *loader, int id, int arg2, int arg3, int arg4);
extern int func_02066eac(void *loader, int request);
extern void func_ov003_020be9b4(Common *common, int slot, int request);
extern void func_ov003_020bea10(Common *common);
extern void func_ov003_020bea74(Common *common, int arg1, int arg2, int arg3, int arg4);
extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, Panel *panel);
extern void func_0207d508(Panel *panel);
extern void func_ov003_020bf53c(Panel *panel, int arg1, int arg2);
extern PanelVt data_ov003_020d7e34;

static inline void Panel_SetState(Panel *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

static inline void Cursor_Set(Cursor *cursor, int kind) {
    cursor->unk_B8 = kind;
    cursor->unk_B9 = 1;
}

static inline void Panel_Open(Panel *panel) {
    Panel_SetState(panel, 1);
    panel->opening = 1;
}

static inline void Panel_Run(Panel *panel) {
    Panel_SetState(panel, 2);
    panel->result = 0;
}

static inline void Panel_Close(Panel *panel) {
    Panel_SetState(panel, 5);
    panel->closing = 1;
}

void func_ov003_020c418c(Screen *self) {
    Panel *panel;

    switch (self->step) {
        case 0:
            self->request  = func_02066d90(self->loader, 0x15, self->common->unk_010, 1, 1);
            self->request2 = func_02066d90(self->loader, 0x18, self->common->unk_010, 1, 1);
            self->step++;
            break;
        case 1:
            if (func_02066eac(self->loader, self->request) != 0) {
                func_ov003_020be9b4(self->common, 0, self->request);
                self->step++;
            }
            break;
        case 2:
            if (func_02066eac(self->loader, self->request2) != 0) {
                func_ov003_020be9b4(self->common, 1, self->request2);
                self->step++;
            }
            break;
        case 3:
            if (self->fader->busy == 0) {
                Cursor_Set(self->common->cursor, 6);
                panel = func_0204e330(0xD4);
                if (panel != NULL) {
                    func_0207d508(panel);
                    panel->vt = &data_ov003_020d7e34;
                }
                self->panels[0] = panel;
                func_ov003_020bf53c(panel, self->common->unk_128, self->common->unk_129);
                Panel_Open(panel);
                func_0204ffe4(self->list, panel);
                self->step++;
            }
            break;
        case 4:
            panel = self->panels[0];
            if (panel->opening == 0) {
                Panel_Run(panel);
                self->step++;
            }
            break;
        case 5:
            panel = self->panels[0];
            if (panel->result != 0) {
                Panel_Close(panel);
                self->step++;
            }
            break;
        case 6:
            panel = self->panels[0];
            if (panel->closing == 0) {
                panel->vt->destroy(panel, 0);
                self->panels[0] = NULL;
                func_ov003_020bea10(self->common);
                func_ov003_020bea74(self->common, 0, 0, 0, 0);
                self->mode = 1;
                self->step = 0;
                self->flags &= ~1;
            }
            break;
    }
}
