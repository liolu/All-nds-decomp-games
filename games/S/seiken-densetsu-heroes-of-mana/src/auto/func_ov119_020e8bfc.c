#include "m2c.h"
extern s32 func_ov119_020e8b3c(void);
extern s32 func_ov119_020e8bc4(void);
typedef struct G {
    u8 pad[0x18];
    s32 *t;
} G;
extern G *data_ov119_020edb88;
s32 func_ov119_020e8bfc(void) {
    u32 r = func_ov119_020e8bc4();
    if ((r & 0x8000) == 0) {
        return func_ov119_020e8b3c();
    }
    return data_ov119_020edb88->t[r & 0x7FFF];
}
