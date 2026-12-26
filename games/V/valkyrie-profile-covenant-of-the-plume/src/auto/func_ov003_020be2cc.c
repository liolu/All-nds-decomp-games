/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 held;
    u8 unk_02[4];
    u16 pressed;
    u16 released;
    u16 repeat;
} Pad;

typedef struct {
    u8 unk_00[0x14];
    u8 hidden : 1;
    s32 state;
    s32 step;
} Panel;

typedef struct {
    u8 unk_000[0x18];
    Panel *menu;
    u8 unk_1C[8];
    Panel *panels[3];
    u8 unk_30[8];
    Panel *current;
    u8 unk_3C[0xE4 - 0x3C];
    s32 nextMode;
    s32 choice;
    u8 unk_EC[0x28];
    u16 held;
    u16 pressed;
    u16 released;
    u16 repeat;
    u8 unk_11C[0x2E];
    u8 state;
    u8 unk_14B[5];
    u8 done;
} Scene;

typedef struct {
    u8 unk_000[0x9FB];
    u8 unk_9FB;
    u8 unk_9FC[0x6C];
    s32 lastScene;
} Work;

typedef struct {
    u8 unk_000[0xDDE];
    u8 unk_DDE;
} Save;

extern Pad data_020bd600;
extern Work data_020bcc00;
extern s32 data_020bd664;
extern Save data_020bbc00;
void func_ov003_020be58c(Scene *self);
void func_ov003_020be7c4(Scene *self);
int func_02067a24(int id);

static inline void Panel_SetState(Panel *panel, s32 state) {
    panel->state  = state;
    panel->step   = 0;
    panel->hidden = 0;
}

/* Runs one step of the preparation scene. */
void func_ov003_020be2cc(Scene *self) {
    Panel *panel;
    s32 kind;
    s32 scene;
    const Pad *const pad = &data_020bd600;

    self->held     = pad->held;
    self->pressed  = pad->pressed;
    self->released = pad->released;
    self->repeat   = pad->repeat;
    switch (self->state) {
        case 0:
            func_ov003_020be58c(self);
            Panel_SetState(self->menu, 1);
            self->state++;
            break;
        case 1:
            if (self->menu->state == 0) {
                self->state++;
            }
            break;
        case 2:
            switch (self->nextMode) {
                case 0:
                    break;
                case 1:
                    Panel_SetState(self->panels[0], 1);
                    panel = self->panels[0];
                    break;
                case 2:
                    Panel_SetState(self->panels[1], 1);
                    panel = self->panels[1];
                    break;
                case 3:
                    Panel_SetState(self->panels[2], 1);
                    panel = self->panels[2];
                    break;
                case 4:
                    Panel_SetState(self->panels[2], 2);
                    panel = self->panels[2];
                    break;
                case 5:
                    Panel_SetState(self->panels[2], 3);
                    panel = self->panels[2];
                    break;
            }
            self->current = panel;
            self->state++;
            break;
        case 3:
            if (self->current->state != 0) {
                return;
            }
            if (self->nextMode != 0) {
                self->state--;
            } else {
                self->state++;
            }
            break;
        case 4:
            if (func_02067a24(1) != 0) {
                return;
            }
            Panel_SetState(self->menu, 2);
            self->state++;
            break;
        case 5:
            if (self->menu->state != 0) {
                return;
            }
            func_ov003_020be7c4(self);
            if (self->choice == 0) {
                scene = 0;
                kind  = 1;
            } else {
                switch (self->choice) {
                    case 1:
                        kind = 3;
                        break;
                    case 2:
                        kind = 4;
                        break;
                    case 3:
                        kind = 5;
                        break;
                }
                data_020bcc00.unk_9FB = kind;
                scene                 = 6;
                kind                  = 0;
            }
            {
                s32 *const cur          = &data_020bd664;
                data_020bcc00.lastScene = *cur;
                *cur                    = scene;
            }
            data_020bbc00.unk_DDE = kind;
            self->done            = 1;
            break;
    }
}
