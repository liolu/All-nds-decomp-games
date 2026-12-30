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

s32 func_0209a098(void *, s16);
extern s32 data_020e3438[];
extern Preset data_020e3460[][31];
extern u8 data_020f5584[];
extern u8 data_020f558c[];
extern u16 data_02113694;

s32 func_0203a8ec();
void func_0209a040(void *, s16);
void func_0209a020(void *, s16);

s32 func_0203a76c(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 count;
    s32 i;
    Preset *presets;

    if (func_0203a8ec(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209c4e8(self->menu);
                break;
            case 1:
                item = func_0209c04c(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item >= 0) {
                    if (func_0209a098(&data_02113694, item) == 1) {
                        func_0209a040(&data_02113694, item);
                    } else {
                        func_0209a020(&data_02113694, item);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                count = data_020e3438[data_02113694];
                i     = 0;
                if (i < count) {
                    presets = data_020e3460[data_02113694];
                    do {
                        if (func_0209a098(&data_02113694, i) == 1) {
                            func_020d23c0(self->names[i], data_020f5584, presets[i].text);
                        } else {
                            func_020d23c0(self->names[i], data_020f558c, presets[i].text);
                        }
                        i++;
                    } while (i < count);
                }
                func_0209c4e8(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208b89c(data_02105024);
                ret = 2;
                break;
        }
    }
    return ret;
}
