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
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[4];
    u8 unk_42;
    u8 unk_43;
    u8 unk_44;
    u8 unk_45[3];
    s32 unk_48;
} List;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Texts;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x14];
    s32 unk_3C;
    u8 unk_40[0xA8];
    s32 unk_E8;
    u8 unk_EC[0x5D];
    u8 unk_149;
    u8 unk_14A[0x2D2];
    u8 unk_41C;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 unk_00[0xCC];
    Battle *battle;
    s32 unk_D0;
    Icon *icon;
    List *list;
    u8 unk_DC[0xC];
    u8 unk_E8;
    u8 unk_E9;
} Window;

void *func_0204e330(int size);
int func_0207d448(void *widget);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, int text);
int func_0207ee34(List *list, int id, int x, int y, int w);
int func_0207f318(List *list);
int func_0207fecc(void *window, int a, int x, int y, int w, int h, int c);
int func_ov003_020c6f4c(void *window);
extern int data_020a97e8[];
extern Global data_020bcc00;
extern Texts *data_020be12c;

void func_ov003_020c6c10(Window *self, u8 kind) {
    Icon *icon;
    List *list;

    self->battle = data_020bcc00.battle;
    self->unk_D0 = self->battle->unk_24;
    self->unk_E8 = self->battle->unk_149;
    self->unk_E9 = kind;
    func_0207fecc(self, 0, 3, 0x20, 5, 2, 0x12);
    icon = func_0204e330(0x28);
    if (icon != NULL) {
        func_0207d448(icon);
        icon->vtable = data_020a97e8;
    }
    self->icon = icon;
    func_0207d714(self, icon);
    func_0207d7a8(icon, 1, 1, 6, 3, 1, data_020be12c->unk_10 + 0x130);
    icon->unk_1C = 0;
    icon->unk_1A = 1;
    list         = func_0204e330(0x4C);
    if (list != NULL) {
        func_0207f318(list);
    }
    self->list = list;
    func_0207d714(self, list);
    func_0207ee34(list, 1, 4, 0x1E, 2);
    list->unk_3A = 1;
    list->unk_3C = 3;
    list->unk_44 = self->unk_E8;
    list->unk_48 = 0x26;
    list->unk_1A = 1;
    list->unk_1C = 0;
    list->unk_1A = 1;
    func_ov003_020c6f4c(self);
}
