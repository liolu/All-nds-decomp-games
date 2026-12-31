/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202d4c8();
s32 func_0203716c();
s32 func_01ffeb88();
void func_01ffebac();
void func_0200f468();
extern M2C_UNK data_020af480;

s32 func_0203742c(s32 arg0, s32 arg1, s32 arg2, s8 *arg3)
{
    s32 *base;
    s8 *ent;
    s32 len;
    s32 res;
    s8 *p;

    base = (s32 *) func_0202d4c8(arg1);
    ent = (s8 *) base + base[arg2];
    arg3[0] = ent[0];
    arg3[1] = ent[1];
    arg3[2] = ent[2];
    arg3[3] = ent[3];
    p = ent + 4;
    len = func_0203716c(arg0, p) * 2;
    res = func_01ffeb88(&data_020af480, len, 4);
    func_0200f468(p, res, len);
    if (base != 0) {
        func_01ffebac(&data_020af480, base);
    }
    return res;
}
