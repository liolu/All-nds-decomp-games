#include "m2c.h"

s32 func_020d0408();
void func_020c39b0();
void func_02089d68();
void func_0208a3e8();
extern s32 data_02101b44;

void func_02071218(void *self, s32 screen, s16 x, s16 y, char *text) {
    char buf[0x40];
    s32 i;
    s32 length;
    s32 column;

    if (text == 0) {
        return;
    }
    length = func_020d0408(text);
    column = 0;
    func_020c39b0(buf, 0, 0x40);
    for (i = 0; i < length; i++) {
        char c = text[i];
        switch (c) {
            case '%':
                i += 2;
                func_02089d68(&data_02101b44, screen, x, y, buf);
                func_0208a3e8(&data_02101b44, screen, (s16) (text[i] - '0'));
                x += column * 6;
                column = 0;
                func_020c39b0(buf, 0, 0x40);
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
    func_02089d68(&data_02101b44, screen, x, y, buf);
}
