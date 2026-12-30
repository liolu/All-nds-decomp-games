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

s32 func_0203ad5c();
s32 func_0209a454();
void func_0209a3d8();
extern s32 data_020f55ac[];
extern u8 data_020f5654[];
extern u8 data_020f565c[];
extern u8 data_02113694[];

s32 func_0203ac00(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_0203ad5c(self) != 0) {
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
                    if (func_0209a454(data_02113694, item) == 1) {
                        func_0209a3d8(data_02113694, item, 0);
                    } else {
                        func_0209a3d8(data_02113694, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 3; i++) {
                    if (func_0209a454(data_02113694, i) == 1) {
                        func_020d23c0(self->names[i], data_020f5654, data_020f55ac[i]);
                    } else {
                        func_020d23c0(self->names[i], data_020f565c, data_020f55ac[i]);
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
