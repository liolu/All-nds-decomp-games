/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020cd628();
extern s32 data_020bd660;
extern u16 data_ov002_020f1ffc[];

void func_ov002_020e9bf4(void) {
    u16 *tbl;
    s32 i;
    s32 *dp;

    dp  = &data_020bd660;
    tbl = data_ov002_020f1ffc;
    i   = 0;
    do {
        func_ov002_020cd628(*dp, tbl[i]);
        i += 1;
    } while (i < 4);
}
