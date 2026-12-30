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

s32 func_02099ffc(void *, s16);
extern s32 data_020e1650[];
extern Preset data_020e1678[][31];
extern u8 data_020f3454[];
extern u8 data_020f345c[];
extern u16 data_021105f8;

s32 func_0203a388();
void func_02099fa4(void *, s16);
void func_02099f84(void *, s16);

s32 func_0203a208(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 count;
    s32 i;
    Preset *presets;

    if (func_0203a388(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209c44c(self->menu);
                break;
            case 1:
                item = func_0209bfb0(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item >= 0) {
                    if (func_02099ffc(&data_021105f8, item) == 1) {
                        func_02099fa4(&data_021105f8, item);
                    } else {
                        func_02099f84(&data_021105f8, item);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                count = data_020e1650[data_021105f8];
                i     = 0;
                if (i < count) {
                    presets = data_020e1678[data_021105f8];
                    do {
                        if (func_02099ffc(&data_021105f8, i) == 1) {
                            func_020d066c(self->names[i], data_020f3454, presets[i].text);
                        } else {
                            func_020d066c(self->names[i], data_020f345c, presets[i].text);
                        }
                        i++;
                    } while (i < count);
                }
                func_0209c44c(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208ada4(data_02101f88);
                ret = 2;
                break;
        }
    }
    return ret;
}
