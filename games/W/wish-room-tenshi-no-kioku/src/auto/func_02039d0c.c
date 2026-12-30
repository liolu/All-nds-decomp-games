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

void func_0208a40c();
void func_0200792c();
void func_02007a44();
void func_02082ba8();
void func_0209a508();
void func_0209a4ec();
void func_0209ac68();
void func_0209a9ac();
s32 func_0209a510();
char *func_02004ed8();
void func_020d0504();
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];

typedef struct {
    s32 text;
    s32 id;
} Preset;

s32 func_02098584(void *, s16);
extern s32 data_020e0ce0[];
extern Preset data_020e0d08[][31];
extern u8 data_020f2da0[];
extern u8 data_020f2da8[];
extern u16 data_0211020c;

s32 func_02039e8c();
void func_0209852c(void *, s16);
void func_0209850c(void *, s16);

s32 func_02039d0c(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 count;
    s32 i;
    Preset *presets;

    if (func_02039e8c(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209a9ac(self->menu);
                break;
            case 1:
                item = func_0209a510(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item >= 0) {
                    if (func_02098584(&data_0211020c, item) == 1) {
                        func_0209852c(&data_0211020c, item);
                    } else {
                        func_0209850c(&data_0211020c, item);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                count = data_020e0ce0[data_0211020c];
                i     = 0;
                if (i < count) {
                    presets = data_020e0d08[data_0211020c];
                    do {
                        if (func_02098584(&data_0211020c, i) == 1) {
                            func_020d0504(self->names[i], data_020f2da0, presets[i].text);
                        } else {
                            func_020d0504(self->names[i], data_020f2da8, presets[i].text);
                        }
                        i++;
                    } while (i < count);
                }
                func_0209a9ac(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208a40c(data_02102044);
                ret = 2;
                break;
        }
    }
    return ret;
}
