#include "m2c.h"

void func_02058460();
void func_02057fb0();
void func_0207b9c4();
extern s32 data_020ead08;
extern M2C_UNK data_0210f1ac;
extern M2C_UNK data_0210f1c0;
extern s32 data_0210f348;

void func_02058bec(s32 arg0) {
    s8 *p;
    s32 r5;

    p  = (s8 *) (data_020ead08 + 8 + arg0 * 4);
    r5 = data_0210f348 + ((p[1] + 6) * 0x4C);
    if (r5 == 0) {
        return;
    }
    func_02058460(p[1]);
    ((s16 *) &data_0210f1c0)[p[1]] = -1;
    p[1]                           = -1;
    func_02057fb0(((u8 *) &data_0210f1ac)[0x11]);
    func_0207b9c4(r5);
}
