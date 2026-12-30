#include "m2c.h"

typedef struct {
    char *text;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s16 state;
    s16 done;
    u8 menu[0x28];
    Item items[3];
    char *names[3];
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

s32 func_0203a2fc();
s32 func_02098918();
void func_0209889c();
extern s32 data_020f2dc8[];
extern u8 data_020f2e70[];
extern u8 data_020f2e78[];
extern u8 data_0211020c[];

s32 func_0203a1a0(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_0203a2fc(self) != 0) {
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
                    if (func_02098918(data_0211020c, item) == 1) {
                        func_0209889c(data_0211020c, item, 0);
                    } else {
                        func_0209889c(data_0211020c, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 3; i++) {
                    if (func_02098918(data_0211020c, i) == 1) {
                        func_020d0504(self->names[i], data_020f2e70, data_020f2dc8[i]);
                    } else {
                        func_020d0504(self->names[i], data_020f2e78, data_020f2dc8[i]);
                    }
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
