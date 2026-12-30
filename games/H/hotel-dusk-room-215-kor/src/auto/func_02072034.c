#include "m2c.h"

s32 func_020d085c();
void func_020c37e8();
void func_0208aa88();
void func_0208b3d4();
extern s32 data_02101f88;

void func_02072034(void *self, s32 screen, s16 x, s16 y, char *text) {
    char buf[0x40];
    s32 i;
    s32 length;
    s32 column;

    if (text == 0) {
        return;
    }
    length = func_020d085c(text);
    column = 0;
    func_020c37e8(buf, 0, 0x40);
    for (i = 0; i < length; i++) {
        buf[column++] = text[i];
    }
    func_0208aa88(&data_02101f88, screen, x, y, buf);
}
