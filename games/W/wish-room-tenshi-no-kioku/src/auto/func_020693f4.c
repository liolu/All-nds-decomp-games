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

s32 func_020695a8();
void func_0209a9ac();
s32 func_0209a510();
void func_02009de0();
void func_0200a56c();
void func_020d0504();
void func_0208a40c();
extern s32 data_02102044;
extern Config data_020fe160;
extern Item data_020f6fa8[];
extern char data_020f7020[];
extern char data_020f7028[];

s32 func_020693f4(Obj *self) {
    s32 ret = 0;
    s32 i;

    if (func_020695a8(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209a9ac(self->list);
                break;
            case 1: {
                s32 id = func_0209a510(self->list);
                if (id == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (id >= 0) {
                    if (id == 0) {
                        if (data_020fe160.unk_150 == 0) {
                            func_02009de0(&data_020fe160, 1);
                        } else {
                            func_02009de0(&data_020fe160, 0);
                        }
                    } else if (id == 1) {
                        if (data_020fe160.unk_151 == 0) {
                            func_0200a56c(&data_020fe160, 1);
                        } else {
                            func_0200a56c(&data_020fe160, 0);
                        }
                    }
                    self->state = 2;
                }
                break;
            }
            case 2:
                for (i = 0; i < 2; i++) {
                    if (i == 0) {
                        if (data_020fe160.unk_150 == 0) {
                            func_020d0504(self->names[i], data_020f7020, data_020f6fa8[i].name);
                        } else {
                            func_020d0504(self->names[i], data_020f7028, data_020f6fa8[i].name);
                        }
                    } else if (i == 1) {
                        if (data_020fe160.unk_151 == 0) {
                            func_020d0504(self->names[i], data_020f7020, data_020f6fa8[i].name);
                        } else {
                            func_020d0504(self->names[i], data_020f7028, data_020f6fa8[i].name);
                        }
                    }
                }
                func_0209a9ac(self->list);
                self->state = 1;
                break;
            case 3:
                func_0208a40c(&data_02102044);
                ret = 2;
                break;
        }
    }
    return ret;
}
