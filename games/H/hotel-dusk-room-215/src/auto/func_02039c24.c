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

void func_0208a088();
void func_02007944();
void func_02007a5c();
void func_02082758();
void func_0209a500();
void func_0209a4e4();
void func_0209ac60();
void func_0209a9a4();
s32 func_0209a508();
char *func_02004ef0();
void func_020d0218();
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];

typedef struct {
    s32 text;
    s32 id;
} Preset;

s32 func_0209857c(void *, s16);
extern s32 data_020e0944[];
extern Preset data_020e096c[][31];
extern u8 data_020f2eac[];
extern u8 data_020f2eb4[];
extern u16 data_0211018c;

s32 func_02039da4();
void func_02098524(void *, s16);
void func_02098504(void *, s16);

s32 func_02039c24(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 count;
    s32 i;
    Preset *presets;

    if (func_02039da4(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209a9a4(self->menu);
                break;
            case 1:
                item = func_0209a508(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item >= 0) {
                    if (func_0209857c(&data_0211018c, item) == 1) {
                        func_02098524(&data_0211018c, item);
                    } else {
                        func_02098504(&data_0211018c, item);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                count = data_020e0944[data_0211018c];
                i     = 0;
                if (i < count) {
                    presets = data_020e096c[data_0211018c];
                    do {
                        if (func_0209857c(&data_0211018c, i) == 1) {
                            func_020d0218(self->names[i], data_020f2eac, presets[i].text);
                        } else {
                            func_020d0218(self->names[i], data_020f2eb4, presets[i].text);
                        }
                        i++;
                    } while (i < count);
                }
                func_0209a9a4(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208a088(data_02101b44);
                ret = 2;
                break;
        }
    }
    return ret;
}
