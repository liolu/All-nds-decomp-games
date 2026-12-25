/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void *data_020be12c;

s32 func_ov005_020bfdd8(void *arg0) {
    void *r5;
    s32 id;
    s32 a0;
    void *r2;
    s32 a4;
    s32 f78;
    s32 f7c;
    s32 f9c;
    void *sub;

    r5                         = M2C_FIELD(arg0, void **, 0x20);
    id                         = M2C_FIELD(r5, s32 *, 0x90);
    a0                         = M2C_FIELD(r5, s32 *, 0xA0);
    a4                         = M2C_FIELD(r5, s32 *, 0xA4);
    f78                        = M2C_FIELD(r5, s32 *, 0x78);
    f7c                        = M2C_FIELD(r5, s32 *, 0x7C);
    r2                         = M2C_FIELD((u8 *) data_020be12c + id * 4, void **, 0x98C);
    f9c                        = M2C_FIELD(r5, s32 *, 0x9C);
    sub                        = (u8 *) r2 + 0x100;
    M2C_FIELD(r2, s8 *, 0x110) = (s8) f9c;
    M2C_FIELD(r2, s8 *, 0x111) = (s8) a0;
    M2C_FIELD(r2, s8 *, 0x112) = (s8) a4;
    M2C_FIELD(r2, s32 *, 0xFC) = f78;
    M2C_FIELD(sub, s16 *, 0xC) = (s16) f7c;
    M2C_FIELD(r2, s8 *, 0x115) = 1;
    return 1;
}
