/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xB];
} Icon;

typedef struct {
    u8 tileX;
    u8 tileY;
    u8 width;
    u8 x;
} IconPos;

typedef struct {
    u8 unk_00[0x10];
    u16 *tiles;
} Texts;

typedef struct {
    u8 unk_00[0x24];
    void *unk_24;
    u8 unk_28[0x121];
    u8 unk_149;
    u8 unk_14A[0x2D2];
    u8 unk_41C;
    u8 unk_41D;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 unk_00[0xCC];
    Battle *battle;
    Icon *icons[2];
    u8 unk_D8[0xC];
    int unk_E4;
    int unk_E8;
    void *unk_EC;
    u8 unk_F0;
} Window;

void *func_0204e330(int size);
int func_0207d448(void *widget);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, u16 *tiles);
int func_0207fecc(void *window, int id, int x, int y, int w, int h, int count);
void func_ov006_020d662c(Window *self);
extern int data_020a97e8[];
extern Global data_020bcc00;
extern Texts *data_020be12c;
extern IconPos data_ov006_020edad0[];

static inline u16 *Texts_GetTiles(Texts *texts, int x, int y) {
    return &texts->tiles[(y << 5) + x];
}

/* Sub window: the scrolled list and its two caption icons. */
void func_ov006_020d6420(Window *self, void *unk_EC) {
    Texts *texts;
    IconPos *pos;
    int i;
    Icon *icon;

    self->battle = data_020bcc00.battle;
    self->unk_F0 = self->battle->unk_41C;
    self->unk_EC = unk_EC;
    func_0207fecc(self, 0, 1, 0x20, 5, 2, 0);
    texts = data_020be12c;
    for (i = 0, pos = data_ov006_020edad0; i < 2; i++, pos++) {
        icon = func_0204e330(0x28);
        if (icon != NULL) {
            func_0207d448(icon);
            icon->vtable = data_020a97e8;
        }
        self->icons[i] = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 1, pos->x, 1, pos->width, 1, Texts_GetTiles(texts, pos->tileX, pos->tileY));
        icon->unk_1C = 0;
        icon->unk_1A = 1;
    }
    self->unk_E8 = self->unk_E4 = 0;
    func_ov006_020d662c(self);
}
