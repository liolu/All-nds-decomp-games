/* compiler: 1.2/sp3 */
#include "ov123_dwcutil.h"

/* DWC utility, numeric keypad: moves one line of keys to height y */
void WifiSetupKeypad_SetRowY(int line, int y) {
    const KBLines N_KEY  = sKeypadKeyRows;
    const KBLines N_SKEY = sKeypadSmallKeyRows;
    const KBLines N_BTN  = sKeypadButtonRows;
    int ix;
    int i;

    ix = line * 3;
    for (i = 0; i < N_KEY.v[line]; i++, ix++) {
        G2_SetOBJEffect(sKeypad->key[ix], 0, 0);
        G2_SetOBJPosition(sKeypad->key[ix], sKeypadKeyPosTable[ix].x, y);
    }
    if (line < 4) {
        DWCi_FNTlDisp(sKeypad->canv[line], sKeypadKeyPosTable[line * 3].x, y, sKeypad->cellCanv[line], 2);
    }
    for (i = 0; i < N_SKEY.v[line]; i++) {
        G2_SetOBJEffect(sKeypad->skey[i], 0, 0);
        G2_SetOBJPosition(sKeypad->skey[i], sKeypadRepeatKeyPos[i].x, y);
    }
    for (i = 0; i < N_BTN.v[line]; i++) {
        WifiSetupOam_SetVisibility(sKeypad->button[i], -1, 0, 0);
        WifiSetupOamBlock_SetPosition(sKeypad->button[i], -1, sKeypadButtonPos[i].x, y);
    }
}
