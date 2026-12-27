#include "m2c.h"

typedef struct {
    char *name;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s32 state;
    s16 done;
    s16 unk_0A;
    u8 list[0x28];
    char *names[2];
    Item items[2];
} Obj;

typedef struct {
    u8 unk_000[0x150];
    u8 unk_150;
    u8 unk_151;
} Config;

s32 func_02069110();
void func_0209a9a4();
s32 func_0209a508();
void func_02009df8();
void func_0200a550();
void func_020d0218();
void func_0208a088();
extern s32 data_02101b44;
extern Config data_020fdc60;
extern Item data_020f65d4[];
extern char data_020f664c[];
extern char data_020f6654[];

s32 func_02068f5c(Obj *self) {
    s32 ret = 0;
    s32 i;

    if (func_02069110(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209a9a4(self->list);
                break;
            case 1: {
                s32 id = func_0209a508(self->list);
                if (id == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (id >= 0) {
                    if (id == 0) {
                        if (data_020fdc60.unk_150 == 0) {
                            func_02009df8(&data_020fdc60, 1);
                        } else {
                            func_02009df8(&data_020fdc60, 0);
                        }
                    } else if (id == 1) {
                        if (data_020fdc60.unk_151 == 0) {
                            func_0200a550(&data_020fdc60, 1);
                        } else {
                            func_0200a550(&data_020fdc60, 0);
                        }
                    }
                    self->state = 2;
                }
                break;
            }
            case 2:
                for (i = 0; i < 2; i++) {
                    if (i == 0) {
                        if (data_020fdc60.unk_150 == 0) {
                            func_020d0218(self->names[i], data_020f664c, data_020f65d4[i].name);
                        } else {
                            func_020d0218(self->names[i], data_020f6654, data_020f65d4[i].name);
                        }
                    } else if (i == 1) {
                        if (data_020fdc60.unk_151 == 0) {
                            func_020d0218(self->names[i], data_020f664c, data_020f65d4[i].name);
                        } else {
                            func_020d0218(self->names[i], data_020f6654, data_020f65d4[i].name);
                        }
                    }
                }
                func_0209a9a4(self->list);
                self->state = 1;
                break;
            case 3:
                func_0208a088(&data_02101b44);
                ret = 2;
                break;
        }
    }
    return ret;
}
