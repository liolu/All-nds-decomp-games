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

s32 func_02039494();
s32 func_02097c34();
void func_02097c68();
extern s32 data_020f10a4[];
extern u8 data_020f1420[];
extern u8 data_020f1428[];
extern u8 data_0211020c[];

s32 func_02039338(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_02039494(self) != 0) {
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
                } else if (item > 0) {
                    if (func_02097c34(data_0211020c, item) == 1) {
                        func_02097c68(data_0211020c, item, 0);
                    } else {
                        func_02097c68(data_0211020c, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 50; i++) {
                    if (func_02097c34(data_0211020c, i + 1) == 1) {
                        func_020d0504(self->names[i], data_020f1420, data_020f10a4[i]);
                    } else {
                        func_020d0504(self->names[i], data_020f1428, data_020f10a4[i]);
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
