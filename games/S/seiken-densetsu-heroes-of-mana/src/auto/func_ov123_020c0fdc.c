/* compiler: 1.2/sp4 */
#include "ov123_dwcutil.h"

/* DWC utility DWCi_WINlInitEx: opens a message window */
void func_ov123_020c0fdc(int msg, int type, u8 dark, int n, int num) {
    u8 EFF[6];
    int obj;
    int i;
    u16 *ms;

    EFF[0] = data_ov123_020d3c08[0];
    EFF[1] = data_ov123_020d3c08[1];
    EFF[2] = data_ov123_020d3c08[2];
    EFF[3] = data_ov123_020d3c08[3];
    EFF[4] = data_ov123_020d3c08[4];
    EFF[5] = data_ov123_020d3c08[5];

    ms                         = func_ov123_020ae60c(data_ov123_020dfabc, msg, n, num);
    data_ov123_020dfba4        = func_ov123_020c60c0(sizeof(*data_ov123_020dfba4), 4);
    data_ov123_020dfba4->type  = type;
    data_ov123_020dfba4->input = -2;
    data_ov123_020dfba4->dark  = dark;
    G2x_SetBlendBrightness_(0x04000050, 0x1f, 0);

    data_ov123_020dfba4->cellWin = func_ov123_020c4eec(0, data_ov123_020d3bf8[type], 0);
    func_ov123_020c4968(data_ov123_020dfba4->cellWin, -1, 0x100, 0);
    func_ov123_020c48f4(data_ov123_020dfba4->cellWin, -1, 0);

    for (i = 0; i < data_ov123_020d3c00[type]; i++) {
        data_ov123_020dfba4->button[i] = func_ov123_020c4eec(0, data_ov123_020d3c30[type][i], 0);
        func_ov123_020c4968(data_ov123_020dfba4->button[i], -1, 0x100, 0);
        func_ov123_020c48f4(data_ov123_020dfba4->button[i], -1, 0);
    }

    data_ov123_020dfba4->canv     = func_ov123_020c5a84(0, 0x20, 0xc, 1, &obj, 0);
    data_ov123_020dfba4->cellChar = func_ov123_020c4c54(0, obj, 0);
    func_ov123_020c55d0(data_ov123_020dfba4->canv, 0, 0, data_ov123_020d3c50[type].x, data_ov123_020d3c50[type].y, 2,
                        func_ov123_020aa068(), ms);
    func_ov123_020c5520(data_ov123_020dfba4->canv, 0x100, 0, data_ov123_020dfba4->cellChar, 0);

    func_ov123_020c5cac(0, 0, 0x1f, 0);
    func_ov123_020c5cac(0, 1, 0x1f, EFF[data_ov123_020dfba4->type]);
    func_ov123_020c5cac(0, 3, 0x1f, 1);
    func_ov123_020c5e18(0, 1, &data_ov123_020d3c10);

    func_ov123_020c0a98(0xc0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;

    if (dark) {
        data_ov123_020dfba4->task = func_ov123_020c72a4(1, func_ov123_020c0f00, 0, 0x78);
    } else {
        data_ov123_020dfba4->task = func_ov123_020c72a4(1, func_ov123_020c0e1c, 0, 0x78);
    }
}
