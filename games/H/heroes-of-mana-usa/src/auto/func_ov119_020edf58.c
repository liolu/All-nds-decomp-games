#include "m2c.h"
extern s32 func_ov119_020ede98(void);
extern s32 func_ov119_020edf20(void);
typedef struct G {
    u8 pad[0x18];
    s32 *t;
} G;
extern G *data_ov119_020f2f48;
s32 func_ov119_020edf58(void) {
    u32 r = func_ov119_020edf20();
    if ((r & 0x8000) == 0) {
        return func_ov119_020ede98();
    }
    return data_ov119_020f2f48->t[r & 0x7FFF];
}
