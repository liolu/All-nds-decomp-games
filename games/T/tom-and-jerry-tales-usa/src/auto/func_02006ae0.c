#include "m2c.h"

void func_02033dd0(s32);
extern s32 data_020692c0;
extern u8 data_02086a68;
extern u8 data_02086aa0[];

void func_02006ae0(s32 arg0) {
    s16 i = 0;
    s32 *p;
    if ((s32) data_02086a68 > 0) {
        p = (s32 *) (data_02086aa0 + arg0 * 0xC);
        do {
            func_02033dd0(p[i]);
            p[i] = -1;
            i    = i + 1;
        } while ((s32) data_02086a68 > (s32) i);
    }
    data_020692c0 = -1;
}
