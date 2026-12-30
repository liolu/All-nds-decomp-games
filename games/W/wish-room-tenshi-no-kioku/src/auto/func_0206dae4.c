#include "m2c.h"

typedef struct {
    u8 unk_000[0x2AC];
    void *label;
} Obj;

typedef struct {
    char c[8];
} Str8;

void func_0204d914();
s32 func_020970e0();
char *func_0209c13c();
void func_020d0710();
void func_020d0828();
extern u8 data_020f8670[];
extern u8 data_020f8674[];
extern u8 data_020f8678[];
extern Str8 data_020f867c;
extern s32 data_02104738;
extern u16 data_0211020c;

void func_0206dae4(Obj *self, char *text) {
    char buf[0x20];
    s32 id;
    char *name;

    if (text != 0) {
        func_0204d914(self->label, 1, text);
        return;
    }
    id   = func_020970e0(&data_02104738);
    name = func_0209c13c(id);
    if (id > 0) {
        if (id == 0x2D) {
            func_020d0710(buf, name);
            if (data_0211020c == 9) {
                func_020d0828(buf, data_020f8670);
            } else if ((s32) data_0211020c < 3) {
                func_020d0828(buf, data_020f8674);
            } else {
                func_020d0828(buf, data_020f8678);
            }
        } else {
            func_020d0710(buf, name);
            func_020d0828(buf, data_020f8678);
        }
    } else {
        __memcpy(buf, &data_020f867c, 8);
    }
    func_0204d914(self->label, 1, buf);
}
