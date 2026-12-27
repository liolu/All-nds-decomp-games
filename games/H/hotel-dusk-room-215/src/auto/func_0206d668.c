#include "m2c.h"

typedef struct {
    u8 unk_000[0x2AC];
    void *label;
} Obj;

typedef struct {
    char c[8];
} Str8;

void func_0204d494();
s32 func_020970d8();
char *func_0209c134();
void func_020d0424();
void func_020d053c();
extern u8 data_020f7e7c[];
extern u8 data_020f7e80[];
extern u8 data_020f7e84[];
extern Str8 data_020f7e88;
extern s32 data_021046b8;
extern u16 data_0211018c;

void func_0206d668(Obj *self, char *text) {
    char buf[0x20];
    s32 id;
    char *name;

    if (text != 0) {
        func_0204d494(self->label, 1, text);
        return;
    }
    id   = func_020970d8(&data_021046b8);
    name = func_0209c134(id);
    if (id > 0) {
        if (id == 0x2D) {
            func_020d0424(buf, name);
            if (data_0211018c == 9) {
                func_020d053c(buf, data_020f7e7c);
            } else if ((s32) data_0211018c < 3) {
                func_020d053c(buf, data_020f7e80);
            } else {
                func_020d053c(buf, data_020f7e84);
            }
        } else {
            func_020d0424(buf, name);
            func_020d053c(buf, data_020f7e84);
        }
    } else {
        __memcpy(buf, &data_020f7e88, 8);
    }
    func_0204d494(self->label, 1, buf);
}
