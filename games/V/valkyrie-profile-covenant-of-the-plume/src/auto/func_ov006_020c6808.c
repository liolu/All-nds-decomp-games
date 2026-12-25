/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c6808(void *arg0) {
    s32 x0;
    s32 x1;
    s32 lim;
    s32 row;
    s32 col;
    s32 pos;
    s32 ent;
    s32 cnt;
    void *blk;
    void *slot;
    s32 k;

    lim = M2C_FIELD(arg0, u8 *, 0x33B);
    row = M2C_FIELD(arg0, u8 *, 0x339);
    x0  = M2C_FIELD(arg0, u8 *, 0x338);
    x1  = M2C_FIELD(arg0, u8 *, 0x33A);
    if (row > lim) {
        return;
    }
    do {
        col = x0;
        if (col <= x1) {
            do {
                pos = (row * M2C_FIELD(arg0, s32 *, 0x28)) + col;
                if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x334) + (pos * 2)), u8 *, 1) != 0) {
                    ent = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x24) + (pos * 0x10));
                    if (ent >= 0 && ent <= 0xFFFF) {
                        slot                             = arg0 + ((ent >> 0xA) * 4);
                        cnt                              = M2C_FIELD(slot, s32 *, 0x134);
                        blk                              = M2C_FIELD(slot, s32 *, 0x34);
                        *(s32 *) ((s32) blk + (cnt * 8)) = ent;
                        k                                = (s32) blk + (cnt * 8);
                        M2C_FIELD(k, u8 *, 4)            = col;
                        M2C_FIELD(k, u8 *, 5)            = row;
                        M2C_FIELD(k, s8 *, 6)            = 0;
                        M2C_FIELD(slot, s32 *, 0x134)    = cnt + 1;
                    }
                }
                col += 1;
            } while (col <= x1);
        }
        row += 1;
    } while (row <= lim);
}
