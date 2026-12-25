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
    u8 unk_00[0x24];
    void *unk_24;
    u8 unk_28[0x121];
    u8 unk_149;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Texts;

typedef struct {
    u8 unk_00[0xCC];
    Battle *battle;
    void *unk_D0;
    Icon *icon;
    u8 unk_D8[0xC];
    u8 unk_E4;
} Window;

void *func_0204e330(int size);
void func_0207d448(void *widget);
void func_0207d714(void *window, void *child);
void func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, int text);
void func_0207fecc(void *window, int id, int x, int y, int w, int h, int count);
void func_ov003_020cb340(Window *self);
extern int data_020a97e8[];
extern Global data_020bcc00;
extern Texts *data_020be12c;

void func_ov003_020cb090(Window *self, u8 kind) {
    Icon *icon;

    self->battle = data_020bcc00.battle;
    self->unk_D0 = self->battle->unk_24;
    self->unk_E4 = kind;
    func_0207fecc(self, 0, 3, 0x20, 6, 2, 0x10);
    icon = func_0204e330(0x28);
    if (icon != NULL) {
        func_0207d448(icon);
        icon->vtable = data_020a97e8;
    }
    self->icon = icon;
    func_0207d714(self, icon);
    func_0207d7a8(icon, 1, 1, 3, 3, 1, data_020be12c->unk_10 + 0x130);
    icon->unk_1C = 0;
    icon->unk_1A = 1;
    func_ov003_020cb340(self);
}
