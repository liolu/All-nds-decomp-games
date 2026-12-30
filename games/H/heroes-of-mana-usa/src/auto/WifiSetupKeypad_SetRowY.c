/* compiler: 1.2/sp3 */
#include "ov123_dwcutil.h"

/* DWC utility, numeric keypad: moves one line of keys to height y */
void WifiSetupKeypad_SetRowY(int line, int y) {
    const KBLines N_KEY  = data_ov123_020d7d04;
    const KBLines N_SKEY = data_ov123_020d7d0c;
    const KBLines N_BTN  = data_ov123_020d7cfc;
    int ix;
    int i;

    ix = line * 3;
    for (i = 0; i < N_KEY.v[line]; i++, ix++) {
        G2_SetOBJEffect(data_ov123_020e45a0->key[ix], 0, 0);
        G2_SetOBJPosition(data_ov123_020e45a0->key[ix], data_ov123_020d7d54[ix].x, y);
    }
    if (line < 4) {
        DWCi_FNTlDisp(data_ov123_020e45a0->canv[line], data_ov123_020d7d54[line * 3].x, y, data_ov123_020e45a0->cellCanv[line],
                      2);
    }
    for (i = 0; i < N_SKEY.v[line]; i++) {
        G2_SetOBJEffect(data_ov123_020e45a0->skey[i], 0, 0);
        G2_SetOBJPosition(data_ov123_020e45a0->skey[i], data_ov123_020d7d1c[i].x, y);
    }
    for (i = 0; i < N_BTN.v[line]; i++) {
        WifiSetupOam_SetVisibility(data_ov123_020e45a0->button[i], -1, 0, 0);
        WifiSetupOamBlock_SetPosition(data_ov123_020e45a0->button[i], -1, data_ov123_020d7d24[i].x, y);
    }
}
