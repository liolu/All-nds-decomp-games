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

s32 func_0209c04c();
s32 func_020cf780();
void func_020cf804();
void func_02005fdc();
void func_020065bc();
s32 func_020095e8();
void func_0208b89c();
void func_020079d8();
void func_02082fe4();
void func_0209c69c();
void func_0209c4e8();
extern Item data_020f9f5c[];
extern char data_020fa190[];
extern char data_020e4218[];
extern s32 data_02100e74;
extern s32 data_02100d20;
extern s32 data_02105024;
extern s32 data_02100ee8;
extern s32 data_0210f110;

s32 func_0206be5c(Obj *self) {
    s32 id = func_0209c04c(self->list);

    switch (self->state) {
        case 0:
            if (id >= 0 && id <= 0x24) {
                if (func_020cf780(data_020f9f5c[id].name, data_020fa190) != 0) {
                    func_020cf804(self->name, data_020f9f5c[id].name, 8);
                } else {
                    func_020cf804(self->name, data_020e4218, 8);
                }
                func_020079d8(&data_02100ee8);
                func_020065bc(&data_02100ee8, 0);
                func_02005fdc(&data_02100e74, 1);
                self->state = 1;
            } else if (func_020095e8(&data_02100d20, 5) != 0) {
                return 2;
            }
            break;
        case 1:
            func_0208b89c(&data_02105024);
            self->state = 2;
            return 1;
        case 2:
            func_020079d8(&data_02100ee8);
            func_02005fdc(&data_02100e74, 0);
            func_02082fe4(&data_0210f110, 0);
            func_02082fe4(&data_0210f110, 1);
            func_0209c69c(self->list);
            func_0209c4e8(self->list);
            self->state = 0;
            break;
    }
    return 0;
}
