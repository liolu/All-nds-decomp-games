/* compiler: 2.0/sp2p2 */
#include "m2c.h"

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
    u8 unk_00[0x1A];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[0xE];
} List;

typedef struct {
    u8 unk_00[0xCC];
    Battle *battle;
    List *list;
    u8 unk_D4[0xC];
    u8 unk_E0;
    u8 unk_E1;
} Window;

void *func_0204e330(int size);
void func_0207d714(void *window, void *child);
void func_0207ee34(List *list, int id, int x, int y, int w);
void func_0207f318(List *list);
void func_0207fecc(void *window, int id, int x, int y, int w, int h, int count);
void func_ov003_020ce158(Window *self);
extern Global data_020bcc00;

void func_ov003_020cdee8(Window *self, u8 kind) {
    List *list;

    self->battle = data_020bcc00.battle;
    self->unk_E0 = self->battle->unk_149;
    self->unk_E1 = kind;
    func_0207fecc(self, 0, 3, 0x20, 5, 2, 0x16);
    list = func_0204e330(0x4C);
    if (list != NULL) {
        func_0207f318(list);
    }
    self->list = list;
    func_0207d714(self, list);
    func_0207ee34(list, 1, 4, 0x1E, 2);
    list->unk_3A = 1;
    list->unk_3C = 3;
    list->unk_1C = 0;
    list->unk_1A = 1;
    func_ov003_020ce158(self);
}
