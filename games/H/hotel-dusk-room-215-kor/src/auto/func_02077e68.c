#include "m2c.h"

typedef struct {
    u8 unk_000[0x320];
    u8 slots[0x9C2 - 0x320];
    s16 windows[3];
} Obj;

s32 func_02067880();
void func_02067750();
void func_020674cc();
void func_020677fc();
char *func_020b6594();
char *func_020b7150();
s32 func_0208aa88();
void func_020d23c0();
s32 func_0208aa88();
extern u8 data_02100e08[];
extern char data_020f87c0[];
extern u8 data_020f87c4[];
extern u8 data_02105024[];
extern s32 data_02100ddc[];
extern char data_02101f88[];
extern char data_020f87cc[];

void func_02077e68(Obj *self, s32 slot) {
    char name[0x42];
    u8 chapter;
    u8 place;

    if (func_02067880(self->slots, slot) != 0) {
        u8 *table;
        char *label;

        func_02067750(self->slots, slot);
        table = (u8 *) (s32) data_02100e08;
        func_020674cc(self->slots, slot, name);
        func_020677fc(self->slots, slot, &chapter, &place);
        if (table == 0) {
            label = data_020f87c0;
        } else {
            label = func_020b7150(table, place);
        }
        self->windows[0] = func_0208aa88(data_02101f88, 1, 0x14, 0xA8, data_020f87c4, func_020b6594(data_02100ddc, 1), name);
        self->windows[1] = func_0208aa88(data_02101f88, 1, 0x14, 0xB8, data_020f87cc, chapter + 1, label);
    } else {
        self->windows[0] = func_0208aa88(data_02101f88, 1, 0x14, 0xA8, func_020b6594(data_02100ddc, 0));
    }
}
