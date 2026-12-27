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

s32 func_0203a214();
s32 func_02098910();
void func_02098894();
extern s32 data_020f2ed4[];
extern u8 data_020f2f7c[];
extern u8 data_020f2f84[];
extern u8 data_0211018c[];

s32 func_0203a0b8(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_0203a214(self) != 0) {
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
                    if (func_02098910(data_0211018c, item) == 1) {
                        func_02098894(data_0211018c, item, 0);
                    } else {
                        func_02098894(data_0211018c, item, 1);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 3; i++) {
                    if (func_02098910(data_0211018c, i) == 1) {
                        func_020d0218(self->names[i], data_020f2f7c, data_020f2ed4[i]);
                    } else {
                        func_020d0218(self->names[i], data_020f2f84, data_020f2ed4[i]);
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
