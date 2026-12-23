/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200f9cc();                                /* extern */
extern s32 data_0215812c;

s32 func_02009dcc(void) {
    if ((data_0215812c != 0) || (func_0200f9cc() == 0)) {
        return 1;
    }
    return 0;
}
