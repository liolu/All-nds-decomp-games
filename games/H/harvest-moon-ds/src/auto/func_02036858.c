/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern void func_020301bc(void *, s32, s32, s32, s32);
extern void func_02036708(s32, void *, void *);
extern void func_020a88b8(void *, s32);
extern void func_020a89c4(void *);
extern s32 func_020a8a28(void *);
extern s32 data_02184e40, data_021c7758;
u8 *func_02036858(u8 *s, s32 x, s32 y) {
    s32 tmp[3];
    func_020301bc(s, x, y, 1, 0);
    *(s32 **) s = &data_02184e40;
    {
        s32 v                 = data_021c7758;
        *(s32 *) (s + 0xBAA8) = v;
        func_020a88b8(tmp, v);
    }
    *(s32 *) (s + 0xBAA4) = func_020a8a28(tmp);
    func_02036708(*(s32 *) (s + 0xBAA4), s + 0xBAAC, s + 0xBB1C);
    func_020a89c4(tmp);
    return s;
}
