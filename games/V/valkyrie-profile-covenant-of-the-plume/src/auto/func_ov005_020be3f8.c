/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 active : 1;
    /* 0x18 */ s32 mode;
    /* 0x1C */ s32 step;
} Menu;

typedef struct {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ s32 wait;
} Text;

typedef struct {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ s32 unk_88;
    /* 0x8C */ s32 unk_8C;
    /* 0x90 */ s32 unk_90;
} Camera;

typedef struct {
    /* 0x00 */ u8 unk_00[0x84];
    /* 0x84 */ u8 unk_84;
} Effect;

typedef struct {
    /* 0x0 */ u16 held;
    /* 0x2 */ u16 trigger;
    /* 0x4 */ u16 release;
    /* 0x6 */ u16 repeat;
} Pad;

typedef struct {
    /* 0x0 */ u16 held;
    /* 0x2 */ u16 unk_02[2];
    /* 0x6 */ u16 trigger;
    /* 0x8 */ u16 release;
    /* 0xA */ u16 repeat;
} Keys;

typedef struct {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 done;
} Fade;

typedef struct {
    /* 0x000 */ u8 unk_000[0x113];
    /* 0x113 */ u8 opened;
    /* 0x114 */ u8 unk_114[3];
    /* 0x117 */ u8 close;
} Panel;

typedef struct {
    /* 0x000 */ u8 unk_000[0x114];
    /* 0x114 */ u8 opened;
    /* 0x115 */ u8 unk_115[4];
    /* 0x119 */ u8 close;
} Name;

typedef struct {
    /* 0x000 */ u8 unk_000[0x1FD];
    /* 0x1FD */ u8 opened;
    /* 0x1FE */ u8 unk_1FE[4];
    /* 0x202 */ u8 close;
} Balloon;

typedef struct {
    /* 0x000 */ u8 unk_000[0x98C];
    /* 0x98C */ Panel *panels[3];
    /* 0x998 */ Name *names[2];
    /* 0x9A0 */ Balloon *balloons[2];
} Display;

typedef struct {
    /* 0x000 */ u8 unk_000[0x9FE];
    /* 0x9FE */ u8 unk_9FE;
    /* 0xA00 */ Keys keys;
    /* 0xA0C */ u8 unk_A0C[0x48];
    /* 0xA54 */ Fade *fade;
    /* 0xA58 */ u8 unk_A58[0xC];
    /* 0xA64 */ s32 unk_A64;
    /* 0xA68 */ s32 unk_A68;
} Game;

typedef struct {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ Menu *menu;
    /* 0x020 */ Text *text;
    /* 0x024 */ s32 unk_024;
    /* 0x028 */ Camera *camera;
    /* 0x02C */ Effect *unk_02C;
    /* 0x030 */ u8 unk_030[0x510];
    /* 0x540 */ s32 unk_540;
    /* 0x544 */ s32 unk_544;
    /* 0x548 */ s32 unk_548;
    /* 0x54C */ s32 unk_54C;
    /* 0x550 */ s32 timer;
    /* 0x554 */ s32 unk_554;
    /* 0x558 */ u8 unk_558[0x30];
    /* 0x588 */ s32 state;
    /* 0x58C */ s32 skipState;
    /* 0x590 */ Pad pad;
    /* 0x598 */ u8 unk_598[2];
    /* 0x59A */ u8 unk_59A;
    /* 0x59B */ u8 unk_59B[2];
    /* 0x59D */ u8 unk_59D;
    /* 0x59E */ u8 canSkip;
    /* 0x59F */ u8 skip;
    /* 0x5A0 */ u8 unk_5A0;
    /* 0x5A1 */ u8 unk_5A1;
} Scene;

extern u16 data_020b8258;
extern Display *data_020be12c;
extern Game data_020bcc00;

s32 func_02082cc4(Text *text);
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 time);
void func_02067648(s32 id);
void func_02067734(s32 time);
s32 func_02067764(void);
void func_02067800(s32 kind, s32 id);
void func_0206790c(s32 time);
s32 func_02067944(void);
void func_020679e0(s32 channel);
s32 func_02067a24(s32 channel);
void func_02067af4(s32 channel, s32 time);
void func_ov005_020bf1d4(Scene *self);
void func_ov005_020bf21c(Scene *self);
void func_ov005_020bf260(Scene *self);
void func_ov005_020bf288(Scene *self);
void func_ov005_020bf2b0(Scene *self);
void func_ov005_020bf2d0(Scene *self);
void func_ov005_020bf34c(Scene *self);
void func_ov005_020bf370(Scene *self);
void func_ov005_020bf394(Scene *self);
void func_ov005_020bf398(Scene *self);
void func_ov005_020bf3d4(Scene *self);
void func_ov005_020bf478(Scene *self);
void func_ov005_020bf4f4(Scene *self);
void func_ov005_020bf510(Scene *self);
void func_ov005_020bf53c(Scene *self);
void func_ov005_020bf6f0(Scene *self);
void func_ov005_020bf730(Scene *self);
void func_ov005_020bf774(Scene *self);
void func_ov005_020bf800(Scene *self);
void func_ov005_020bf8a4(Scene *self);
void func_ov005_020bf8fc(Scene *self);
void func_ov005_020bf94c(Scene *self);
void func_ov005_020bf9a4(Scene *self);
void func_ov005_020bfa08(Scene *self);
void func_ov005_020bfa78(Scene *self);
void func_ov005_020bfb1c(Scene *self);
void func_ov005_020bfc24(Scene *self);
void func_ov005_020bfc9c(Scene *self);
void func_ov005_020bfd10(Scene *self);
void func_ov005_020bfdd8(Scene *self);
void func_ov005_020bfe30(Scene *self);
void func_ov005_020bfe74(Scene *self);
void func_ov005_020bfee0(Scene *self);
void func_ov005_020bff08(Scene *self);
void func_ov005_020bff44(Scene *self);
void func_ov005_020bff80(Scene *self);
void func_ov005_020c0008(Scene *self);
void func_ov005_020c0038(Scene *self);
void func_ov005_020c0080(Scene *self);
void func_ov005_020c00f4(Scene *self);
void func_ov005_020c013c(Scene *self);
void func_ov005_020c0168(Scene *self);
void func_ov005_020c018c(Scene *self);
void func_ov005_020c021c(Scene *self);
void func_ov005_020c0364(Scene *self);
void func_ov005_020c037c(Scene *self);
void func_ov005_020c0444(Scene *self);
void func_ov005_020c04d0(Scene *self);
void func_ov005_020c0578(Scene *self);
void func_ov005_020c05b0(Scene *self);
s32 func_ov005_020bf2f0(Scene *self);
s32 func_ov005_020c01ac(Scene *self);
s32 func_ov005_020bfc54(Scene *self);
s32 func_ov005_020bfdb0(Scene *self);
s32 func_ov005_020c0634(Scene *self);
s32 func_ov005_020bfe40(Scene *self);
s32 func_ov005_020bfeb4(Scene *self);
s32 func_ov005_020bff54(Scene *self);
s32 func_ov005_020bffd8(Scene *self);
s32 func_ov005_020c0090(Scene *self);
s32 func_ov005_020bfa94(Scene *self);
s32 func_ov005_020c0418(Scene *self);
s32 func_ov005_020c0478(Scene *self);
s32 func_ov005_020c04a4(Scene *self);

static inline void Menu_SetMode(Menu *menu, s32 mode) {
    menu->mode   = mode;
    menu->step   = 0;
    menu->active = 0;
}

static inline void Display_Close(Display *display) {
    s32 i;

    for (i = 0; i < 2; i++) {
        display->balloons[i]->close = 1;
    }
    for (i = 0; i < 2; i++) {
        display->names[i]->close = 1;
    }
    for (i = 0; i < 3; i++) {
        display->panels[i]->close = 1;
    }
}

static inline s32 Display_IsClosed(Display *display) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (display->balloons[i]->opened != 0) {
            return 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (display->names[i]->opened != 0) {
            return 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (display->panels[i]->opened != 0) {
            return 0;
        }
    }
    return 1;
}

void func_ov005_020be3f8(Scene *self) {
    Keys *keys = &data_020bcc00.keys;
    Fade **fade;

    self->pad.held    = keys->held;
    self->pad.trigger = keys->trigger;
    self->pad.release = keys->release;
    self->pad.repeat  = keys->repeat;
    if (self->canSkip != 0 && self->skip == 0 && self->state >= 2 && self->state < 24 && (self->pad.trigger & 8)) {
        func_02067800(1, 0);
        self->skip = 1;
    }
    fade = &data_020bcc00.fade;
    for (;;) {
        switch (self->state) {
            case 0:
                Menu_SetMode(self->menu, 1);
                self->state++;
                goto end;
            case 1:
                if (self->menu->mode == 0) {
                    self->state++;
                }
                goto end;
            case 2:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                for (;;) {
                    switch (func_02082cc4(self->text)) {
                        case 0:
                            self->state = 26;
                            goto end;
                        case 8:
                            self->state = 3;
                            goto end;
                        case 9:
                            self->timer = self->text->wait;
                            self->state = 4;
                            goto end;
                        case 10:
                            func_ov005_020bf1d4(self);
                            break;
                        case 11:
                            func_ov005_020bf21c(self);
                            break;
                        case 12:
                            func_ov005_020bf260(self);
                            break;
                        case 13:
                            func_ov005_020bf288(self);
                            break;
                        case 14:
                            self->state = 5;
                            goto end;
                        case 20:
                            func_ov005_020bf2b0(self);
                            break;
                        case 21:
                            func_ov005_020bf2d0(self);
                            break;
                        case 22:
                            self->state = 6;
                            goto end;
                        case 29:
                            func_ov005_020bf34c(self);
                            break;
                        case 30:
                            func_ov005_020bf370(self);
                            break;
                        case 31:
                            func_ov005_020bf394(self);
                            break;
                        case 15:
                            func_ov005_020bf398(self);
                            break;
                        case 40:
                            func_ov005_020bf3d4(self);
                            goto end;
                        case 43:
                            func_ov005_020bf478(self);
                            break;
                        case 44:
                            self->state = 17;
                            goto end;
                        case 45:
                            func_ov005_020bf4f4(self);
                            break;
                        case 46:
                            self->state = 18;
                            goto end;
                        case 47:
                            func_ov005_020bf510(self);
                            break;
                        case 48:
                            self->state = 19;
                            goto end;
                        case 49:
                            func_ov005_020bf53c(self);
                            break;
                        case 50:
                            func_ov005_020bf6f0(self);
                            break;
                        case 51:
                            func_ov005_020bf730(self);
                            break;
                        case 52:
                            func_ov005_020bf774(self);
                            break;
                        case 53:
                            func_ov005_020bf800(self);
                            break;
                        case 54:
                            func_ov005_020bf8a4(self);
                            break;
                        case 55:
                            func_ov005_020bf8fc(self);
                            break;
                        case 56:
                            func_ov005_020bf94c(self);
                            break;
                        case 57:
                            func_ov005_020bf9a4(self);
                            break;
                        case 58:
                            func_ov005_020bfa08(self);
                            break;
                        case 59:
                            func_ov005_020bfa78(self);
                            self->state = 20;
                            goto end;
                        case 16:
                            func_ov005_020bfb1c(self);
                            self->state = 9;
                            goto end;
                        case 17:
                            func_ov005_020bfc24(self);
                            self->state = 9;
                            goto end;
                        case 18:
                            func_ov005_020bfc9c(self);
                            break;
                        case 19:
                            func_ov005_020bfd10(self);
                            if (self->unk_59A != 0) {
                                self->state = 10;
                                goto end;
                            }
                            break;
                        case 67:
                            func_ov005_020bfdd8(self);
                            break;
                        case 68:
                            func_ov005_020bfe30(self);
                            self->state = 12;
                            goto end;
                        case 32:
                            func_ov005_020bfe74(self);
                            self->state = 13;
                            goto end;
                        case 33:
                            func_ov005_020bfee0(self);
                            break;
                        case 34:
                            func_ov005_020bff08(self);
                            break;
                        case 35:
                            func_ov005_020bff44(self);
                            self->state = 14;
                            goto end;
                        case 36:
                            func_ov005_020bff80(self);
                            self->state = 15;
                            goto end;
                        case 37:
                            func_ov005_020c0008(self);
                            break;
                        case 38:
                            func_ov005_020c0038(self);
                            break;
                        case 39:
                            func_ov005_020c0080(self);
                            self->state = 16;
                            goto end;
                        case 23:
                            func_ov005_020c00f4(self);
                            self->state = 7;
                            goto next;
                        case 24:
                            func_ov005_020c013c(self);
                            break;
                        case 25:
                            func_ov005_020c0168(self);
                            break;
                        case 26:
                            func_ov005_020c018c(self);
                            break;
                        case 27:
                            self->state = 8;
                            goto end;
                        case 60:
                            func_ov005_020c021c(self);
                            break;
                        case 61:
                            func_ov005_020c0364(self);
                            break;
                        case 62:
                            func_ov005_020c037c(self);
                            break;
                        case 63:
                            self->state = 21;
                            goto end;
                        case 64:
                            func_ov005_020c0444(self);
                            break;
                        case 65:
                            self->state = 22;
                            goto end;
                        case 66:
                            self->state = 23;
                            goto end;
                        case 69:
                            func_ov005_020c04d0(self);
                            goto end;
                        case 70:
                            func_ov005_020c0578(self);
                            goto end;
                        case 71:
                            func_ov005_020c05b0(self);
                            goto end;
                        case 72:
                            self->state = 11;
                            goto end;
                    }
                }
            case 3:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (self->pad.trigger & 1) {
                    func_02067800(0, 1);
                    self->state = 2;
                    break;
                }
                goto end;
            case 4:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                self->timer -= data_020b8258;
                if (self->timer <= 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 5:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if ((*fade)->done != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 6:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bf2f0(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 7:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c01ac(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 8:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c01ac(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 9:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bfc54(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 10:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bfdb0(self) != 0) {
                    if (self->unk_548 != 0) {
                        func_020679e0(0);
                        self->unk_548 = 0;
                    }
                    self->timer = 6;
                    self->state = 4;
                }
                goto end;
            case 11:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c0634(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 12:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bfe40(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 13:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bfeb4(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 14:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bff54(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 15:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bffd8(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 16:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c0090(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 17:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (self->camera->unk_88 == 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 18:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (self->camera->unk_8C == 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 19:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (self->camera->unk_90 == 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 20:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020bfa94(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 21:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c0418(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 22:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c0478(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 23:
                if (self->skip != 0) {
                    self->state = 24;
                    goto end;
                }
                if (func_ov005_020c04a4(self) != 0) {
                    self->state = 2;
                    break;
                }
                goto end;
            case 24: {
                Fade *f = *fade;
                func_02066b04(f, 0, -16, 32);
                func_02066b04(f, 1, -16, 32);
                self->state++;
                goto end;
            }
            case 25:
                if ((*fade)->done != 0) {
                    self->state++;
                }
                goto end;
            case 26:
                Display_Close(data_020be12c);
                self->unk_5A0 = 1;
                self->state++;
                goto end;
            case 27:
                if (Display_IsClosed(data_020be12c)) {
                    self->state++;
                }
                goto end;
            case 28:
                if (self->unk_02C == 0 || self->unk_02C->unk_84 != 0) {
                    self->state++;
                }
                goto end;
            case 29:
                if (func_ov005_020bf2f0(self) != 0 && func_ov005_020c01ac(self) != 0) {
                    if (self->unk_540 != 0) {
                        func_02067734(30);
                    }
                    if (self->unk_54C != 0) {
                        func_0206790c(0);
                    }
                    if (self->unk_544 != 0) {
                        func_02067af4(1, 4);
                    }
                    if (self->unk_548 != 0) {
                        func_020679e0(0);
                    }
                    self->state++;
                }
                goto end;
            case 30:
                if (self->unk_540 != 0 && func_02067764() != 0) {
                    goto end;
                }
                if (self->unk_54C != 0 && func_02067944() != 0) {
                    goto end;
                }
                if (self->unk_544 != 0 && func_02067a24(1) != 0) {
                    goto end;
                }
                if (self->unk_548 != 0 && func_02067a24(0) != 0) {
                    goto end;
                }
                if (self->unk_54C != 0) {
                    func_02067648(self->unk_554);
                }
                self->state++;
                goto end;
            case 31:
                while (func_02082cc4(self->text) != 0) {
                }
                Menu_SetMode(self->menu, 2);
                self->state++;
                goto end;
            case 32:
                if (self->menu->mode == 0) {
                    data_020bcc00.unk_9FE = self->skip != 0 ? 1 : 0;
                    {
                        s32 *next = &data_020bcc00.unk_A64;

                        data_020bcc00.unk_A68 = *next;
                        *next                 = 0;
                    }
                    self->unk_5A1 = 1;
                }
                goto end;
            default:
                goto end;
        }
    next:;
    }
end:
    switch (self->skipState) {
        case 0:
            if (self->unk_59D != 0) {
                self->skipState++;
            }
            break;
        case 1:
            if ((*fade)->done != 0) {
                self->canSkip = 1;
                self->skipState++;
            }
            break;
    }
}
