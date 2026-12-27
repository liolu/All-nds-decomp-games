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

s32 func_020393ac();
s32 func_02097c2c();
void func_02097c60();
extern s32 data_020f11b0[];
extern u8 data_020f152c[];
extern u8 data_020f1534[];
extern u8 data_0211018c[];

s32 func_02039250(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_020393ac(self) != 0) {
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
                } else if (item > 0) {
                    if (func_02097c2c(data_0211018c, item) == 1) {
                        func_02097c60(data_0211018c, item, 0);
                    } else {
                        func_02097c60(data_0211018c, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 50; i++) {
                    if (func_02097c2c(data_0211018c, i + 1) == 1) {
                        func_020d0218(self->names[i], data_020f152c, data_020f11b0[i]);
                    } else {
                        func_020d0218(self->names[i], data_020f1534, data_020f11b0[i]);
                    }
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
