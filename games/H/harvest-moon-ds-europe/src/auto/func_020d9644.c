/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
extern s32 func_020d8cbc(s32, s32, s32);
extern s32 func_020d8dc4(s32, s32);
extern s16 data_02154eb8[], data_02154ecc[], data_02154ee0[], data_02154ea4[], data_02154ef4[], data_02154f08[],
    data_02154f1c[];
s32 func_020d9644(s32 self, s32 k) {
    s32 v   = func_020d8cbc(self, k, 0);
    s16 r   = 0;
    s32 idx = 0;
    s32 pct;
    if (v <= 300) {
        idx = 0;
    } else if (v <= 600) {
        idx = 1;
    } else if (v <= 900) {
        idx = 2;
    } else if (v <= 1200) {
        idx = 3;
    } else if (v <= 1500) {
        idx = 4;
    } else if (v <= 1800) {
        idx = 5;
    } else if (v <= 2100) {
        idx = 6;
    } else if (v <= 2400) {
        idx = 7;
    } else if (v <= 2700) {
        idx = 8;
    } else if (v <= 3060) {
        idx = 9;
    }
    if (k == 0) {
        r = data_02154eb8[idx];
    }
    if (k == 1) {
        r = data_02154ecc[idx];
    }
    if (k == 2) {
        r = data_02154ee0[idx];
    }
    if (k == 3) {
        r = data_02154ea4[idx];
    }
    if (k == 4) {
        r = data_02154ef4[idx];
    }
    if (k == 5) {
        r = data_02154f08[idx];
    }
    if (k == 6) {
        r = data_02154f1c[idx];
    }
    pct = func_020d8dc4(self, k);
    if (pct <= 100) {
        pct = 0;
    } else if (pct <= 200) {
        pct = 30;
    } else {
        pct = 60;
    }
    if (pct != 0) {
        r = r - r * (s16) pct / 100;
    }
    return r;
}
