/* compiler: 1.2/sp3 */
#include "ov123_dwcutil.h"

/* DWC utility, numeric keypad: moves one line of keys to height y */
void func_ov123_020b0f78(int line, int y) {
    const KBLines N_KEY  = data_ov123_020d7d08;
    const KBLines N_SKEY = data_ov123_020d7d10;
    const KBLines N_BTN  = data_ov123_020d7d00;
    int ix;
    int i;

    ix = line * 3;
    for (i = 0; i < N_KEY.v[line]; i++, ix++) {
        G2_SetOBJEffect(data_ov123_020e45c0->key[ix], 0, 0);
        G2_SetOBJPosition(data_ov123_020e45c0->key[ix], data_ov123_020d7d58[ix].x, y);
    }
    if (line < 4) {
        func_ov123_020c98d8(data_ov123_020e45c0->canv[line], data_ov123_020d7d58[line * 3].x, y,
                            data_ov123_020e45c0->cellCanv[line], 2);
    }
    for (i = 0; i < N_SKEY.v[line]; i++) {
        G2_SetOBJEffect(data_ov123_020e45c0->skey[i], 0, 0);
        G2_SetOBJPosition(data_ov123_020e45c0->skey[i], data_ov123_020d7d20[i].x, y);
    }
    for (i = 0; i < N_BTN.v[line]; i++) {
        func_ov123_020c8ec0(data_ov123_020e45c0->button[i], -1, 0, 0);
        func_ov123_020c8d2c(data_ov123_020e45c0->button[i], -1, data_ov123_020d7d28[i].x, y);
    }
}
