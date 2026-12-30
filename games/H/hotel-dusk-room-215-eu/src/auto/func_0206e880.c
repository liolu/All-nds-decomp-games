#include "m2c.h"

typedef struct {
    u8 unk_000[0x2AC];
    void *label;
} Obj;

typedef struct {
    char c[8];
} Str8;

void func_0204e0fc();
s32 func_02098a88();
char *func_0209dc78();
void func_020d25cc();
void func_020d26e4();
extern u8 data_020fa7b8[];
extern u8 data_020fa7bc[];
extern u8 data_020fa7c0[];
extern Str8 data_020fa7c4;
extern s32 data_02107b98;
extern u16 data_02113694;

void func_0206e880(Obj *self, char *text) {
    char buf[0x20];
    s32 id;
    char *name;

    if (text != 0) {
        func_0204e0fc(self->label, 1, text);
        return;
    }
    id   = func_02098a88(&data_02107b98);
    name = func_0209dc78(id);
    if (id > 0) {
        if (id == 0x2D) {
            func_020d25cc(buf, name);
            if (data_02113694 == 9) {
                func_020d26e4(buf, data_020fa7b8);
            } else if ((s32) data_02113694 < 3) {
                func_020d26e4(buf, data_020fa7bc);
            } else {
                func_020d26e4(buf, data_020fa7c0);
            }
        } else {
            func_020d25cc(buf, name);
            func_020d26e4(buf, data_020fa7c0);
        }
    } else {
        __memcpy(buf, &data_020fa7c4, 8);
    }
    func_0204e0fc(self->label, 1, buf);
}
