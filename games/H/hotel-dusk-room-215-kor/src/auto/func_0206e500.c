#include "m2c.h"

typedef struct {
    u8 unk_000[0x2AC];
    void *label;
} Obj;

typedef struct {
    char c[8];
} Str8;

void func_0204dd90();
s32 func_020989ec();
char *func_0209dbe0();
void func_020d0878();
void func_020d0990();
extern u8 data_020f7ec8[];
extern u8 data_020f7ecc[];
extern u8 data_020f7ed0[];
extern Str8 data_020f7ed4;
extern s32 data_02104afc;
extern u16 data_021105f8;

void func_0206e500(Obj *self, char *text) {
    char buf[0x20];
    s32 id;
    char *name;

    if (text != 0) {
        func_0204dd90(self->label, 1, text);
        return;
    }
    id   = func_020989ec(&data_02104afc);
    name = func_0209dbe0(id);
    if (id > 0) {
        if (id == 0x2D) {
            func_020d0878(buf, name);
            if (data_021105f8 == 9) {
                func_020d0990(buf, data_020f7ec8);
            } else if ((s32) data_021105f8 < 3) {
                func_020d0990(buf, data_020f7ecc);
            } else {
                func_020d0990(buf, data_020f7ed0);
            }
        } else {
            func_020d0878(buf, name);
            func_020d0990(buf, data_020f7ed0);
        }
    } else {
        __memcpy(buf, &data_020f7ed4, 8);
    }
    func_0204dd90(self->label, 1, buf);
}
