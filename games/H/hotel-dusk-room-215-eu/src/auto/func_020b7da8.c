#include "m2c.h"

typedef struct {
    s32 unk_0;
    u8 (*rows)[16];
} Obj;

void func_020d23c0();
void func_0200aee0();
extern char data_0210023c[];

s32 func_020b7da8(Obj *obj, u32 code, s32 column) {
    char text[16];
    s32 value;
    u8(*rows)[16] = obj->rows;

    if (rows == NULL) {
        return -1;
    }
    if (code == 0xFFFE) {
        return 0x12;
    }
    if (code < 2 || code >= 0x11 || rows == NULL) {
        return -1;
    }
    code -= 2;
    value = 0;
    func_020d23c0(text, data_0210023c, rows[code][column]);
    func_0200aee0(text, &value);
    return value;
}
