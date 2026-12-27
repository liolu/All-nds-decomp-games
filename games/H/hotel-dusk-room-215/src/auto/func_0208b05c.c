#include "m2c.h"

typedef struct {
    s16 w[224];
} WidthTable;

extern const WidthTable data_020e1ca8;

s32 func_0208b05c(void *self, s32 arg1) {
    WidthTable table = data_020e1ca8;
    u8 ch            = arg1;

    if (ch < 0x20) {
        return ch == 0x1F ? 12 : 8;
    }
    if (ch >= 0x100) {
        return 8;
    }
    return table.w[ch - 0x20];
}
