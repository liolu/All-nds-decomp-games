#include "m2c.h"

s32 func_020d25b0();
void func_020c5b58();
void func_0208b57c();
void func_0208bbfc();
extern s32 data_02105024;

void func_020725c4(void *self, s32 screen, s16 x, s16 y, char *text) {
    char buf[0x40];
    s32 i;
    s32 length;
    s32 column;

    if (text == 0) {
        return;
    }
    length = func_020d25b0(text);
    column = 0;
    func_020c5b58(buf, 0, 0x40);
    for (i = 0; i < length; i++) {
        char c = text[i];
        switch (c) {
            case '%':
                i += 2;
                func_0208b57c(&data_02105024, screen, x, y, buf);
                func_0208bbfc(&data_02105024, screen, (s16) (text[i] - '0'));
                x += column * 6;
                column = 0;
                func_020c5b58(buf, 0, 0x40);
                break;
            case '@':
                if ((text[i - 1] & 0x80) == 0) {
                    buf[column++] = '\n';
                    i             = length;
                    break;
                }
            default:
                buf[column++] = c;
                break;
        }
    }
    func_0208b57c(&data_02105024, screen, x, y, buf);
}
