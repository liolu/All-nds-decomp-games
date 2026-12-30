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
    Item items[50];
    char *names[50];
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

s32 func_02039990();
s32 func_02099690();
void func_020996c4();
extern s32 data_020f1a6c[];
extern u8 data_020f1b38[];
extern u8 data_020f1b40[];
extern u8 data_021105f8[];

s32 func_02039834(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_02039990(self) != 0) {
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
                } else if (item > 0) {
                    if (func_02099690(data_021105f8, item) == 1) {
                        func_020996c4(data_021105f8, item, 0);
                    } else {
                        func_020996c4(data_021105f8, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 50; i++) {
                    if (func_02099690(data_021105f8, i + 1) == 1) {
                        func_020d066c(self->names[i], data_020f1b38, data_020f1a6c[i]);
                    } else {
                        func_020d066c(self->names[i], data_020f1b40, data_020f1a6c[i]);
                    }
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
