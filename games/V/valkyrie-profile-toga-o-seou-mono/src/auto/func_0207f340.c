/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x10];
} Font;

typedef struct {
    u8 unk_00[0x18];
    Font fonts[1];
} Texts;

typedef struct {
    u8 unk_00[0x24];
    Font *font;
    u8 unk_28[0x1C];
    u8 fontId;
    u8 unk_45[3];
    s32 value;
} Label;

void func_020683b0(s32 *out, int arg1, s32 value, s32 font);
void func_0207ee98(Label *self);
void func_0207ef24(Label *self);
void func_0207efcc(Label *self);
void func_0207efe8(Label *self, s32 text);
extern Texts *data_020be12c;

void func_0207f340(Label *self, int visible) {
    s32 text;

    if (visible && self->value != 0) {
        func_0207efcc(self);
        self->font = &data_020be12c->fonts[self->fontId - 1];
        func_020683b0(&text, 0, self->value, self->font->unk_00);
        func_0207efe8(self, text);
        func_0207ef24(self);
        return;
    }
    func_0207ee98(self);
}
