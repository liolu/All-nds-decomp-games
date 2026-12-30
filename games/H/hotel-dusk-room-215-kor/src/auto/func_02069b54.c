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
    u8 unk_000[0x154];
    u8 unk_150;
    u8 unk_151;
} Config;

s32 func_02069d08();
void func_0209c44c();
s32 func_0209bfb0();
void func_02009dd0();
void func_0200a560();
void func_020d066c();
void func_0208ada4();
extern s32 data_02101f88;
extern Config data_020fe0a0;
extern Item data_020f6660[];
extern char data_020f66ac[];
extern char data_020f66b4[];

s32 func_02069b54(Obj *self) {
    s32 ret = 0;
    s32 i;

    if (func_02069d08(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209c44c(self->list);
                break;
            case 1: {
                s32 id = func_0209bfb0(self->list);
                if (id == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (id >= 0) {
                    if (id == 0) {
                        if (data_020fe0a0.unk_150 == 0) {
                            func_02009dd0(&data_020fe0a0, 1);
                        } else {
                            func_02009dd0(&data_020fe0a0, 0);
                        }
                    } else if (id == 1) {
                        if (data_020fe0a0.unk_151 == 0) {
                            func_0200a560(&data_020fe0a0, 1);
                        } else {
                            func_0200a560(&data_020fe0a0, 0);
                        }
                    }
                    self->state = 2;
                }
                break;
            }
            case 2:
                for (i = 0; i < 2; i++) {
                    if (i == 0) {
                        if (data_020fe0a0.unk_150 == 0) {
                            func_020d066c(self->names[i], data_020f66ac, data_020f6660[i].name);
                        } else {
                            func_020d066c(self->names[i], data_020f66b4, data_020f6660[i].name);
                        }
                    } else if (i == 1) {
                        if (data_020fe0a0.unk_151 == 0) {
                            func_020d066c(self->names[i], data_020f66ac, data_020f6660[i].name);
                        } else {
                            func_020d066c(self->names[i], data_020f66b4, data_020f6660[i].name);
                        }
                    }
                }
                func_0209c44c(self->list);
                self->state = 1;
                break;
            case 3:
                func_0208ada4(&data_02101f88);
                ret = 2;
                break;
        }
    }
    return ret;
}
