#include "m2c.h"

s32 func_0204bc70();
s32 func_0208bb28();
s32 func_020d085c();
extern u8 data_020f4170[];
extern s32 data_02101f88[];

void func_0204bcf4(void *self, s8 *text, s8 *out, s32 width, u8 mark) {
    s32 x;
    s32 cut;
    s32 i;
    s16 size;

    x      = 0;
    i      = 0;
    out[0] = data_020f4170[0];
    func_020d085c(text);
    cut = func_0204bc70(self, text, -1) > width ? 1 : 0;
    if (mark) {
        out[0] = 0x1F;
        i++;
    }
    size = 0;
    for (; *text != 0; text += size, i += size) {
        x += (s16) func_0208bb28(data_02101f88, text, &size);
        if (cut) {
            if (x + 8 < width) {
                if (size <= 1) {
                    out[i] = *text;
                } else {
                    out[i]     = *text;
                    out[i + 1] = text[1];
                }
            } else {
                out[i]     = 0x8B;
                out[i + 1] = 0xB8;
                return;
            }
        } else {
            if (x - 4 >= width) {
                return;
            }
            if (size <= 1) {
                out[i] = *text;
            } else {
                out[i]     = *text;
                out[i + 1] = text[1];
            }
        }
    }
}
