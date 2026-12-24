/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int width;
    int height;
} Size;

typedef struct {
    s8 x;
    s8 y;
} Dir;

typedef struct {
    u8 unk_00[7];
    u8 direction;
} Glyphs;

typedef struct {
    int unk_00[2];
    Glyphs *glyphs;
} FontData;

typedef struct {
    FontData *data;
    int unk_04;
} Font;

typedef struct {
    s32 messages;
    int unk_04;
    Font font;
} TextSet;

typedef struct {
    void *canvas;
    Font *font;
    int spaceX;
    int spaceY;
    int unk_10[6];
    u16 unk_28;
    u16 flags;
    u8 width;
    u8 height;
    s8 letterSpace;
    s8 lineSpace;
    int unk_30;
    int x;
    int y;
    int unk_3C[2];
    int index;
} TextBox;

extern "C" {
void func_020683b0(u16 **out, int arg1, int id, s32 messages);
Size func_02026b48(Font *font, int spaceX, int spaceY, u16 *text);
extern TextSet data_ov002_020f45b0[];

static inline int TextSet_IsReady(int index) {
    if (data_ov002_020f45b0[index].unk_04 == 0 || data_ov002_020f45b0[index].messages == 0) {
        return 0;
    }
    return 1;
}

static inline void TextSet_GetText(u16 **out, int index, int id) {
    if (index != -1) {
        TextSet *set = &data_ov002_020f45b0[index];

        if (set->messages != 0 && set->unk_04 != 0) {
            id--;
            if (id > 0) {
                func_020683b0(out, 0, id, set->messages);
            }
        }
    }
}

static inline Size TextBox_GetSize(TextBox *self, u16 *text) {
    return func_02026b48(&data_ov002_020f45b0[self->index].font, self->letterSpace, self->lineSpace, text);
}

/* Size of the text number id of the set used by the box. */
Size func_ov002_020dcc98(TextBox *self, int id) {
    u16 *text = 0;
    Size size = {0, 0};

    if (!TextSet_IsReady(self->index)) {
        return size;
    }
    TextSet_GetText(&text, self->index, id);
    if (text != 0) {
        return func_02026b48(&data_ov002_020f45b0[self->index].font, self->letterSpace, self->lineSpace, text);
    }
    return size;
}
}
