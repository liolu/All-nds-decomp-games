#include "m2c.h"

s32 func_0208f614();

typedef struct {
    u8 pad_00[0x25C];
} Blk;

extern Blk data_02106340[];

void func_0208f730(void) {
    Blk *p;
    s32 i;

    p = data_02106340;
    i = 0;
    goto check;
body:
    func_0208f614(p);
    i++;
    p++;
check:
    if (i < 4) {
        goto body;
    }
}
