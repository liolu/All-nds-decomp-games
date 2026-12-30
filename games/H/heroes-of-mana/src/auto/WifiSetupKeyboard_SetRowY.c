/* compiler: 1.2/sp3 */
#include "ov123_dwcutil.h"

/* DWC utility, keyboard: moves one line of keys to height y */
void WifiSetupKeyboard_SetRowY(int page, int line, int y) {
    const KBLines N_KEY  = data_ov123_020d7a34;
    const KBLines N_SKEY = data_ov123_020d7a3c;
    const KBLines N_BTN  = data_ov123_020d7a2c;
    int ix;
    int i;

    ix = line * 12;
    for (i = 0; i < N_KEY.v[line]; i++, ix++) {
        G2_SetOBJEffect(data_ov123_020e45bc->key[ix], 0, 0);
        G2_SetOBJPosition(data_ov123_020e45bc->key[ix], data_ov123_020d7a74[ix].x, y);
    }
    if (line < 4) {
        DWCi_FNTlDisp(data_ov123_020e45bc->canv[page][line], data_ov123_020d7a74[line * 12].x, y,
                      data_ov123_020e45bc->cellCanv[line], 2);
    }
    ix = FX_ModS32(line + 3, 4);
    for (i = 0; i < N_SKEY.v[line]; i++) {
        G2_SetOBJEffect(data_ov123_020e45bc->skey[ix], 0, 0);
        G2_SetOBJPosition(data_ov123_020e45bc->skey[ix], data_ov123_020d7a54[ix].x, y);
    }
    for (i = 0; i < N_BTN.v[line]; i++) {
        WifiSetupOam_SetVisibility(data_ov123_020e45bc->button[i], -1, 0, 0);
        WifiSetupOamBlock_SetPosition(data_ov123_020e45bc->button[i], -1, data_ov123_020d7a4c[i].x, y);
    }
}
