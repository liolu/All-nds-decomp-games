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
    u8 unk_00[0x3C];
    s32 unk_3C;
    Icon *icon;
    List *list;
    s16 unk_48;
    u8 unk_4A;
    u8 unk_4B;
    u8 unk_4C;
    u8 unk_4D;
} Window;

void *func_0204e330(int size);
int func_0207d448(void *widget);
int func_0207d6d8(void *window, int a, int x, int y, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, int text);
int func_0207ee34(List *list, int id, int x, int y, int w);
int func_0207f1a4(List *list, int count);
int func_0207f318(List *list);
extern int data_020a97e8[];
extern Global data_020bcc00;

void func_ov006_020d80ec(Window *self) {
    Icon *icon;
    List *list;
    Battle **battle;

    func_0207d6d8(self, 0, 5, 0, 0x16, 3);
    battle       = &data_020bcc00.battle;
    self->unk_3C = (*battle)->unk_E8;
    icon         = func_0204e330(0x28);
    if (icon != NULL) {
        func_0207d448(icon);
        icon->vtable = data_020a97e8;
    }
    self->icon = icon;
    func_0207d714(self, icon);
    func_0207d7a8(icon, 3, 5, 0, 0x16, 3, self->unk_3C);
    icon->unk_1C = 0;
    icon->unk_1A = 1;
    list         = func_0204e330(0x4C);
    if (list != NULL) {
        func_0207f318(list);
    }
    self->list = list;
    func_0207d714(self, list);
    func_0207ee34(list, 6, 1, 0x14, 2);
    list->unk_42 = 0xD;
    func_0207f1a4(list, 1);
    list->unk_1C = 0;
    list->unk_1A = 1;
    self->unk_4A = (*battle)->unk_41C;
    self->unk_48 = 0;
    self->unk_4D = 0;
    self->unk_4C = 0;
    self->unk_4B = 0;
}
