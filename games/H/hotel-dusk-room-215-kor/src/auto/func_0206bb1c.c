#include "m2c.h"

typedef struct {
    char *name;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    u8 list[0x28];
    s32 state;
    char name[8];
} Obj;

s32 func_0209bfb0();
s32 func_020cc688();
void func_020cc5dc();
void func_02005f20();
void func_02006500();
s32 func_0200952c();
void func_0208ada4();
void func_0200791c();
void func_020824f0();
void func_0209c600();
void func_0209c44c();
extern Item data_020f7744[];
extern char data_020f79b4[];
extern char data_020e243c[];
extern s32 data_020fddd4;
extern s32 data_020fdc80;
extern s32 data_02101f88;
extern s32 data_020fde48;
extern s32 data_0210c074;

s32 func_0206bb1c(Obj *self) {
    s32 id = func_0209bfb0(self->list);

    switch (self->state) {
        case 0:
            if (id >= 0 && id <= 0x24) {
                if (func_020cc688(data_020f7744[id].name, data_020f79b4) != 0) {
                    func_020cc5dc(self->name, data_020f7744[id].name, 8);
                } else {
                    func_020cc5dc(self->name, data_020e243c, 8);
                }
                func_0200791c(&data_020fde48);
                func_02006500(&data_020fde48, 0);
                func_02005f20(&data_020fddd4, 1);
                self->state = 1;
            } else if (func_0200952c(&data_020fdc80, 5) != 0) {
                return 2;
            }
            break;
        case 1:
            func_0208ada4(&data_02101f88);
            self->state = 2;
            return 1;
        case 2:
            func_0200791c(&data_020fde48);
            func_02005f20(&data_020fddd4, 0);
            func_020824f0(&data_0210c074, 0);
            func_020824f0(&data_0210c074, 1);
            func_0209c600(self->list);
            func_0209c44c(self->list);
            self->state = 0;
            break;
    }
    return 0;
}
