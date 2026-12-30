/* compiler: 1.2/sp3 */
#include "ov123_dwcutil.h"

/* DWC utility, keyboard: moves one line of keys to height y */
void WifiSetupKeyboard_SetRowY(int page, int line, int y) {
    const KBLines N_KEY  = sKeyboardKeyRows;
    const KBLines N_SKEY = sKeyboardSmallKeyRows;
    const KBLines N_BTN  = sKeyboardButtonRows;
    int ix;
    int i;

    ix = line * 12;
    for (i = 0; i < N_KEY.v[line]; i++, ix++) {
        G2_SetOBJEffect(sKeyboard->key[ix], 0, 0);
        G2_SetOBJPosition(sKeyboard->key[ix], sKeyboardKeyPosTable[ix].x, y);
    }
    if (line < 4) {
        DWCi_FNTlDisp(sKeyboard->canv[page][line], sKeyboardKeyPosTable[line * 12].x, y, sKeyboard->cellCanv[line], 2);
    }
    ix = FX_ModS32(line + 3, 4);
    for (i = 0; i < N_SKEY.v[line]; i++) {
        G2_SetOBJEffect(sKeyboard->skey[ix], 0, 0);
        G2_SetOBJPosition(sKeyboard->skey[ix], data_ov123_020d7a50[ix].x, y);
    }
    for (i = 0; i < N_BTN.v[line]; i++) {
        WifiSetupOam_SetVisibility(sKeyboard->button[i], -1, 0, 0);
        WifiSetupOamBlock_SetPosition(sKeyboard->button[i], -1, sKeyboardButtonPos[i].x, y);
    }
}
