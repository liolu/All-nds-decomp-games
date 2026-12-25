/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov008_020c7bb0();
extern M2C_UNK data_ov008_020d3398;

s32 func_ov008_020cbda4(u8 *arg0) {
    s32 idx;
    s32 flag;
    s32 res;
    s32 lim;
    u8 i;
    u8 z;
    u8 *o;
    u8 *q;

    idx = (s8) arg0[0x26];
    if (idx != -1) {
        o = *(u8 **) (arg0 + idx * 4 + 0x44);
        if ((s8) o[0x1B] <= 1) {
            lim                 = *(s32 *) ((u8 *) &data_ov008_020d3398 + idx * 8);
            q                   = *(u8 **) (arg0 + 0x58);
            *(s32 *) (q + 0x40) = *(s32 *) (q + 0x40) - 0x10000;
            if (*(s32 *) (q + 0x40) < lim) {
                *(s32 *) (q + 0x40)                      = lim;
                *(s16 *) (*(u8 **) (arg0 + 0x58) + 0x1C) = 0;
            }
            o                   = *(u8 **) (arg0 + 0x58);
            o[0x5F]             = (u8) (o[0x5F] & ~4);
            *(s32 *) (o + 0x40) = *(s32 *) (q + 0x40);
            *(s32 *) (o + 0x44) = *(s32 *) (q + 0x44);
        }
    }
    flag = 1;
    res  = func_ov008_020c7bb0(arg0, 3, q);
    i    = 0;
    z    = i;
    do {
        if (((u8 *) *(void **) (arg0 + i * 4 + 0x44))[0x856] == 0) {
            flag = z;
        }
        i = (u8) (i + 1);
    } while (i < 3);
    if (res & flag) {
        return 1;
    }
    return 0;
}
