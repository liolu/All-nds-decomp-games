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

s32 func_0206a048();
void func_0209c4e8();
s32 func_0209c04c();
void func_02009e8c();
void func_0200a618();
void func_020d23c0();
void func_0208b89c();
extern s32 data_02105024;
extern Config data_02101140;
extern Item data_020f8d28[];
extern char data_020f8da0[];
extern char data_020f8da8[];

s32 func_02069e94(Obj *self) {
    s32 ret = 0;
    s32 i;

    if (func_0206a048(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209c4e8(self->list);
                break;
            case 1: {
                s32 id = func_0209c04c(self->list);
                if (id == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (id >= 0) {
                    if (id == 0) {
                        if (data_02101140.unk_150 == 0) {
                            func_02009e8c(&data_02101140, 1);
                        } else {
                            func_02009e8c(&data_02101140, 0);
                        }
                    } else if (id == 1) {
                        if (data_02101140.unk_151 == 0) {
                            func_0200a618(&data_02101140, 1);
                        } else {
                            func_0200a618(&data_02101140, 0);
                        }
                    }
                    self->state = 2;
                }
                break;
            }
            case 2:
                for (i = 0; i < 2; i++) {
                    if (i == 0) {
                        if (data_02101140.unk_150 == 0) {
                            func_020d23c0(self->names[i], data_020f8da0, data_020f8d28[i].name);
                        } else {
                            func_020d23c0(self->names[i], data_020f8da8, data_020f8d28[i].name);
                        }
                    } else if (i == 1) {
                        if (data_02101140.unk_151 == 0) {
                            func_020d23c0(self->names[i], data_020f8da0, data_020f8d28[i].name);
                        } else {
                            func_020d23c0(self->names[i], data_020f8da8, data_020f8d28[i].name);
                        }
                    }
                }
                func_0209c4e8(self->list);
                self->state = 1;
                break;
            case 3:
                func_0208b89c(&data_02105024);
                ret = 2;
                break;
        }
    }
    return ret;
}
