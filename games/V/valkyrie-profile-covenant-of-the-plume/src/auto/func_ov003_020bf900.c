/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Scene Scene;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Scene *scene;
    /* 0x40 */ u8 unk_40[0x40];
    /* 0x80 */ s32 mode;
    /* 0x84 */ s32 cursor;
    /* 0x88 */ u8 unk_88[8];
    /* 0x90 */ s32 text;
    /* 0x94 */ s32 message;
    /* 0x98 */ s32 helpId;
    /* 0x9C */ s32 unk_9C;
    /* 0xA0 */ s32 items[3];
    /* 0xAC */ u8 unk_AC[0x21];
    /* 0xCD */ u8 font;
    /* 0xCE */ u8 font2;
} Window;

void func_ov003_020bea74(Scene *scene, u8 a, s32 title, u8 b, s32 text);

void func_ov003_020bf900(Window *self) {
    s32 title;
    s32 text;
    s32 index;
    u8 font;

    if (self->cursor == 4) {
        if (self->helpId != 0) {
            index = self->helpId - 1;
            title = index + 0x8B;
            text  = index + 0xAE;
        } else {
            text  = 0;
            title = 0;
        }
        font = self->font;
    } else if (self->mode == 0) {
        index = self->text + self->items[(u32) (self->cursor - 1)] - 2;
        title = index + 1;
        text  = index + 0x46;
        font  = self->font;
    } else {
        index = self->message - 1;
        title = index + 1;
        text  = index + 0x18;
        font  = self->font2;
    }
    func_ov003_020bea74(self->scene, font, title, font, text);
}
