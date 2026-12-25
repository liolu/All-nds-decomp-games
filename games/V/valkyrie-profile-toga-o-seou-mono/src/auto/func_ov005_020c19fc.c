/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6A];
    u16 height;
} Unit;

typedef struct {
    u8 unk_00[0x13C];
    Unit *units[1];
    u8 unk_140[0x460];
    u8 unk_5A0;
} Scene;

typedef struct {
    u8 unk_00[0x70];
    int state;
} Window;

typedef struct {
    int unk_00;
    u16 wait;
    u8 unk_06[0xA];
    u8 unit;
    u8 voice;
    u8 unk_12;
    u8 action;
} Step;

typedef struct {
    u8 unk_00[0x18];
    Scene *scene;
    int unk_1C;
    Unit *unit;
    Window *window;
    u8 unk_28[0x14];
    int offset;
    int unk_40;
    int unk_44;
    u16 voice;
    u8 unk_4A;
    u8 unitChanged;
    u8 voiceChanged;
    u8 unk_4D[3];
    Step steps[32];
    Step *step;
    u8 unk_2D4[0x34];
    int timer;
    u8 unk_30C[3];
    u8 stepCount;
    u8 stepIndex;
    u8 state;
    u8 action;
    u8 actionState;
} Event;

extern u16 data_020b8258;

extern void func_ov005_020c1534(Event *event, int arg1);
extern void func_ov005_020c18f8(Event *event);
extern void func_ov005_020c3cb4(Event *event, int arg1);

void func_ov005_020c19fc(Event *event, int arg1) {
    if (event->scene->unk_5A0 == 0) {
        if (event->state != 0) {
        retry:
            switch (event->state) {
                case 1:
                    event->step = &event->steps[event->stepIndex];
                    if (event->step->unit != 0) {
                        Unit *unit = event->scene->units[event->step->unit - 1];

                        if (unit != event->unit) {
                            int height;

                            event->unit         = unit;
                            event->unitChanged  = 1;
                            event->voice        = 0;
                            event->voiceChanged = 0;
                            height              = unit->height;
                            if (event->step->voice == 0 && height < 0x100) {
                                event->voice        = 0x10;
                                event->voiceChanged = 1;
                            }
                            event->offset = (height == 0x84 || height == 0x175) ? -0x48000 : 0;
                        }
                    }
                    if (event->step->voice != 0) {
                        event->voice =
                            (event->step->voice == 1 && event->unit->height < 0x100) ? 0x10 : (u16) (event->step->voice - 1);
                        event->voiceChanged = 1;
                    }
                    if (event->step->unk_12 != 0) {
                        event->unk_40 = event->step->unk_12;
                    }
                    event->action      = event->step->action;
                    event->actionState = 0;
                    event->state++;
                    break;
                case 2:
                    if (event->action == 0) {
                        event->stepIndex++;
                        if (event->stepIndex < event->stepCount) {
                            event->state--;
                            goto retry;
                        }
                        event->state = 0;
                    }
                    break;
            }
        }
        if (event->action != 0) {
            switch (event->action) {
                case 1:
                    func_ov005_020c1534(event, 1);
                    break;
                case 2:
                    func_ov005_020c1534(event, 0);
                    break;
                case 3:
                case 5:
                    switch (event->actionState) {
                        case 0:
                            event->timer = event->step->wait;
                            if (event->timer == 0) {
                                event->action      = 0;
                                event->actionState = 0;
                            } else {
                                event->actionState++;
                            }
                            break;
                        case 1:
                            event->timer -= data_020b8258;
                            if (event->timer <= 0) {
                                event->action      = 0;
                                event->actionState = 0;
                            }
                            break;
                    }
                    break;
                case 4:
                    if (event->window->state == 4) {
                        event->action      = 0;
                        event->actionState = 0;
                    }
                    break;
                case 6:
                    func_ov005_020c18f8(event);
                    break;
            }
        }
    }
    func_ov005_020c3cb4(event, arg1);
}
