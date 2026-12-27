#include "m2c.h"

s32 func_0204b4a8();
s32 func_0208b05c();
s32 func_020d0408();
extern u8 data_020f3ce8[];
extern s32 data_02101b44[];

void func_0204b510(void *self, s8 *text, s8 *out, s32 width, u8 mark) {
    s32 length;
    s32 x;
    s32 cut;
    s32 i;

    out[0] = data_020f3ce8[0];
    length = func_020d0408(text);
    x      = 0;
    cut    = func_0204b4a8(self, text, -1) > width ? 1 : 0;
    i      = 0;
    if (mark) {
        out[0] = 0x1F;
        i++;
        length++;
    }
    for (; i < length; i++, text++) {
        x += func_0208b05c(data_02101b44, *text);
        if (cut) {
            if (x + 8 < width) {
                out[i] = *text;
            } else {
                out[i] = 0x85;
                return;
            }
        } else {
            if (x - 4 >= width) {
                return;
            }
            out[i] = *text;
        }
    }
}
