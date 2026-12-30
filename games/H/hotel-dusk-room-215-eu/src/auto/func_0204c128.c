#include "m2c.h"

s32 func_0204c0c0();
s32 func_0208c870();
s32 func_020d25b0();
extern u8 data_020f63c0[];
extern s32 data_02105024[];

void func_0204c128(void *self, s8 *text, s8 *out, s32 width, u8 mark) {
    s32 length;
    s32 x;
    s32 cut;
    s32 i;

    out[0] = data_020f63c0[0];
    length = func_020d25b0(text);
    x      = 0;
    cut    = func_0204c0c0(self, text, -1) > width ? 1 : 0;
    i      = 0;
    if (mark) {
        out[0] = 0x1F;
        i++;
        length++;
    }
    for (; i < length; i++, text++) {
        x += func_0208c870(data_02105024, *text);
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
