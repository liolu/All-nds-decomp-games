#include "m2c.h"

typedef struct {
    char *text;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 state;
    s16 done;
    u8 menu[0x28];
    Item items[31];
    char *names[31];
} Self;

void func_0208b89c();
void func_020079d8();
void func_02007af0();
void func_02083f6c();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
void func_0209c4e8();
s32 func_0209c04c();
char *func_02004f84();
void func_020d23c0();
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];

typedef struct {
    s32 text;
    s32 id;
} Preset;

s32 func_0209a098();
extern s32 data_020e3438[];
extern Preset data_020e3460[][31];
extern u8 data_020f5584[];
extern u8 data_020f558c[];
extern u8 data_020f5598[];
extern u16 data_02113694;

s32 func_0203a5ac(Self *self) {
    s32 count;
    Preset *presets;
    s32 i;

    func_0208b89c(data_02105024);
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    count = data_020e3438[data_02113694];
    i     = 0;
    if (i < count) {
        presets = data_020e3460[data_02113694];
        do {
            self->names[i] = func_02004f84(0x40);
            if (func_0209a098(&data_02113694, (s16) i) == 1) {
                func_020d23c0(self->names[i], data_020f5584, presets[i].text);
            } else {
                func_020d23c0(self->names[i], data_020f558c, presets[i].text);
            }
            self->items[i].text = self->names[i];
            self->items[i].id   = presets[i].id;
            i++;
        } while (i < count);
    }
    func_0209c044(self->menu, data_020f5598);
    func_0209c028(self->menu, self->items, count, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->state = 0;
    return 1;
}
