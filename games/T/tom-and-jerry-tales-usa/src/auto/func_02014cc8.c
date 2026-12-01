#include "m2c.h"
s32 func_020148e4(u8, s32);
s32 func_02014d78(s32);
extern s32 data_02087028[];
s32 func_02014cc8(u32 arg0) {
    s32 t = func_02014d78(0);
    s32 r = t * 0x64 + data_02087028[3];
    func_020148e4(arg0, r);
    ((s32 *) data_02087028[1])[t] = r;
    if (t == *(s16 *) data_02087028) {
        *(s16 *) data_02087028 = *(s16 *) data_02087028 + 1;
    }
    return r;
}
