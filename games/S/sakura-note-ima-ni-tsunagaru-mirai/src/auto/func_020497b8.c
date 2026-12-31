/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
void *func_02040d20(void *, s32);
void func_020587ec(void *, s32 *, s32 *);
void func_0205878c(void *, s32, s32, s32);
void func_02049488(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern M2C_UNK data_021c0570;

s32 func_020497b8(void *script) {
    s32 id = func_0202abf8(script, 0);
    void *obj = func_02040d20(&data_021c0570, id);
    s32 dx = func_0202abf8(script, 1);
    s32 dy = func_0202abf8(script, 2);
    s32 frames = func_0202abf8(script, 3);
    s32 x;
    s32 y;
    s32 endX;
    s32 endY;

    func_020587ec(obj, &x, &y);
    endX = x + (dx << 12);
    endY = y + (dy << 12);
    if (frames == 0) {
        func_0205878c(obj, endX, endY, 0);
        return 1;
    }
    func_02049488(id, x, y, endX, endY, 0x1000 / frames);
    return 1;
}
