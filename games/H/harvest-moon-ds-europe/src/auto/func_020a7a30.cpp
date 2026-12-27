/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Rec {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 type;
    u8 p[6];
};
struct G {
    u8 p0[0x6170];
    Rec r[15];
    u8 p1[0x61EC - 0x6170 - 15 * 8];
    u16 f0 : 1;
};
extern "C" {
extern G *data_021c0e20;
extern s16 data_021c0e24;
s32 func_020a6188(s32);
s32 func_020a8398(s32, s32);
}
extern "C" s32 func_020a7a30(s32 id, s32 *x, s32 *y, s32 *dir) {
    bool flag = data_021c0e20->f0 ? true : false;
    if (id >= 65 && id < 72) {
        Rec *r = &data_021c0e20->r[id - 65];
        if (r->type == 1) {
            if (flag && func_020a6188(3) != 0) {
                if (r->b1 + r->b2 + r->b3 + r->b4 + r->b5 < func_020a8398(id, 1)) {
                    if (!r->b5) {
                        *x   = 0x1e00;
                        *y   = 0x6000;
                        *dir = 5;
                        return id;
                    } else if (!r->b1) {
                        *x   = 0xb800;
                        *y   = 0x5000;
                        *dir = 1;
                        return id;
                    } else if (!r->b2) {
                        *x   = 0x10800;
                        *y   = 0x5000;
                        *dir = 2;
                        return id;
                    } else if (!r->b3) {
                        *x   = 0xb800;
                        *y   = 0xa000;
                        *dir = 3;
                        return id;
                    } else if (!r->b4) {
                        *x   = 0x10800;
                        *y   = 0xa000;
                        *dir = 4;
                        return id;
                    }
                }
            }
        } else if (r->type == 2) {
            if (func_020a6188(4) != 0) {
                if (r->b1 + r->b2 + r->b3 + r->b4 < func_020a8398(id, 0)) {
                    if (!r->b1) {
                        *x   = 0x2800;
                        *y   = 0x6000;
                        *dir = 6;
                        return id;
                    } else if (!r->b2) {
                        *x   = 0x4c00;
                        *y   = 0x6000;
                        *dir = 7;
                        return id;
                    } else if (!r->b3) {
                        *x   = 0xc200;
                        *y   = 0x6000;
                        *dir = 8;
                        return id;
                    } else if (!r->b4) {
                        *x   = 0xe600;
                        *y   = 0x6000;
                        *dir = 9;
                        return id;
                    }
                }
            }
        }
    }
    for (s32 i = data_021c0e24 + 65; i < 72; i++) {
        Rec *r = &data_021c0e20->r[i - 65];
        if (r->type == 1) {
            if (flag && func_020a6188(3) != 0) {
                if (r->b1 + r->b2 + r->b3 + r->b4 + r->b5 < func_020a8398(i, 1)) {
                    if (!r->b5) {
                        data_021c0e24 = i - 64;
                        *x            = 0x1e00;
                        *y            = 0x6000;
                        *dir          = 5;
                        return (s16) i;
                    } else if (!r->b1) {
                        data_021c0e24 = i - 64;
                        *x            = 0xb800;
                        *y            = 0x5000;
                        *dir          = 1;
                        return (s16) i;
                    } else if (!r->b2) {
                        data_021c0e24 = i - 64;
                        *x            = 0x10800;
                        *y            = 0x5000;
                        *dir          = 2;
                        return (s16) i;
                    } else if (!r->b3) {
                        data_021c0e24 = i - 64;
                        *x            = 0xb800;
                        *y            = 0xa000;
                        *dir          = 3;
                        return (s16) i;
                    } else if (!r->b4) {
                        data_021c0e24 = i - 64;
                        *x            = 0x10800;
                        *y            = 0xa000;
                        *dir          = 4;
                        return (s16) i;
                    }
                }
            }
        } else if (r->type == 2) {
            if (func_020a6188(4) != 0) {
                if (r->b1 + r->b2 + r->b3 + r->b4 < func_020a8398(i, 0)) {
                    if (!r->b1) {
                        data_021c0e24 = i - 64;
                        *x            = 0x2800;
                        *y            = 0x6000;
                        *dir          = 6;
                        return (s16) i;
                    } else if (!r->b2) {
                        data_021c0e24 = i - 64;
                        *x            = 0x4c00;
                        *y            = 0x6000;
                        *dir          = 7;
                        return (s16) i;
                    } else if (!r->b3) {
                        data_021c0e24 = i - 64;
                        *x            = 0xc200;
                        *y            = 0x6000;
                        *dir          = 8;
                        return (s16) i;
                    } else if (!r->b4) {
                        data_021c0e24 = i - 64;
                        *x            = 0xe600;
                        *y            = 0x6000;
                        *dir          = 9;
                        return (s16) i;
                    }
                }
            }
        }
    }
    data_021c0e24 = 0;
    return -1;
}
