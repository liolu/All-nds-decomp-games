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

s32 func_02039ef4();
s32 func_0209972c();
void func_02099760();
extern s32 data_020f3888[];
extern u8 data_020f3c04[];
extern u8 data_020f3c0c[];
extern u8 data_02113694[];

s32 func_02039d98(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_02039ef4(self) != 0) {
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
                } else if (item > 0) {
                    if (func_0209972c(data_02113694, item) == 1) {
                        func_02099760(data_02113694, item, 0);
                    } else {
                        func_02099760(data_02113694, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 50; i++) {
                    if (func_0209972c(data_02113694, i + 1) == 1) {
                        func_020d23c0(self->names[i], data_020f3c04, data_020f3888[i]);
                    } else {
                        func_020d23c0(self->names[i], data_020f3c0c, data_020f3888[i]);
                    }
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
