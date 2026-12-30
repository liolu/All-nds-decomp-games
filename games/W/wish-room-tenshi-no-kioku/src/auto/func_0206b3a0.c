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

s32 func_0209a510();
s32 func_020cd8c4();
void func_020cd948();
void func_02005f30();
void func_02006510();
s32 func_0200953c();
void func_0208a40c();
void func_0200792c();
void func_02081c20();
void func_0209ab60();
void func_0209a9ac();
extern Item data_020f7ffc[];
extern char data_020f8230[];
extern char data_020e1a64[];
extern s32 data_020fde94;
extern s32 data_020fdd40;
extern s32 data_02102044;
extern s32 data_020fdf08;
extern s32 data_0210bc88;

s32 func_0206b3a0(Obj *self) {
    s32 id = func_0209a510(self->list);

    switch (self->state) {
        case 0:
            if (id >= 0 && id <= 0x24) {
                if (func_020cd8c4(data_020f7ffc[id].name, data_020f8230) != 0) {
                    func_020cd948(self->name, data_020f7ffc[id].name, 8);
                } else {
                    func_020cd948(self->name, data_020e1a64, 8);
                }
                func_0200792c(&data_020fdf08);
                func_02006510(&data_020fdf08, 0);
                func_02005f30(&data_020fde94, 1);
                self->state = 1;
            } else if (func_0200953c(&data_020fdd40, 5) != 0) {
                return 2;
            }
            break;
        case 1:
            func_0208a40c(&data_02102044);
            self->state = 2;
            return 1;
        case 2:
            func_0200792c(&data_020fdf08);
            func_02005f30(&data_020fde94, 0);
            func_02081c20(&data_0210bc88, 0);
            func_02081c20(&data_0210bc88, 1);
            func_0209ab60(self->list);
            func_0209a9ac(self->list);
            self->state = 0;
            break;
    }
    return 0;
}
