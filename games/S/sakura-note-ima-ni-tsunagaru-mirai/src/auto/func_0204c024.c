/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
void *func_02040d20(void *, s32);
void func_020587ec(void *, s32 *, s32 *);
s32 func_02030614(void);
void func_02053910(s32, s32, s32, s32 *, s32 *);
void func_02030624(s16 *, s16 *);
void func_0202ae80(void *, s32);
extern M2C_UNK data_021c0570;
extern s32 data_021c1500;

s32 func_0204c024(void *arg0) {
    void *obj = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    s16 rx = func_0202abf8(arg0, 1);
    s16 ry = func_0202abf8(arg0, 2);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    func_020587ec(obj, &sp14, &sp10);
    if (func_02030614() != 0) {
        s16 x;
        s16 y;
        func_02053910(data_021c1500, sp14, sp10, &spC, &sp8);
        x = -0x7530;
        y = -0x7530;
        func_02030624(&x, &y);
        x -= spC;
        y -= sp8;
        if ((x < 0 ? -x : x) < rx && (y < 0 ? -y : y) < ry) {
            func_0202ae80(arg0, 1);
            return 1;
        }
    }
    return 1;
}
