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

void func_0208ada4();
void func_0200791c();
void func_02007a34();
void func_02083478();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
void func_0209c44c();
s32 func_0209bfb0();
char *func_02004ec8();
void func_020d066c();
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

typedef struct {
    s32 text;
    s32 id;
} Preset;

s32 func_02099ffc();
extern s32 data_020e1650[];
extern Preset data_020e1678[][31];
extern u8 data_020f3454[];
extern u8 data_020f345c[];
extern u8 data_020f3468[];
extern u16 data_021105f8;

s32 func_0203a048(Self *self) {
    s32 count;
    Preset *presets;
    s32 i;

    func_0208ada4(data_02101f88);
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    count = data_020e1650[data_021105f8];
    i     = 0;
    if (i < count) {
        presets = data_020e1678[data_021105f8];
        do {
            self->names[i] = func_02004ec8(0x40);
            if (func_02099ffc(&data_021105f8, (s16) i) == 1) {
                func_020d066c(self->names[i], data_020f3454, presets[i].text);
            } else {
                func_020d066c(self->names[i], data_020f345c, presets[i].text);
            }
            self->items[i].text = self->names[i];
            self->items[i].id   = presets[i].id;
            i++;
        } while (i < count);
    }
    func_0209bfa8(self->menu, data_020f3468);
    func_0209bf8c(self->menu, self->items, count, 4);
    func_0209c708(self->menu, 1, 0xFF);
    self->state = 0;
    return 1;
}
