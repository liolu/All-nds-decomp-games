/* compiler: 1.2/sp4 */
#include "ov123_dwcutil.h"

/* DWC utility DWCi_WINlInitEx: opens a message window */
void func_ov123_020c536c(int msg, int type, u8 dark, int n, int num) {
    u8 EFF[6];
    int obj;
    int i;
    u16 *ms;

    EFF[0] = data_ov123_020d8388[0];
    EFF[1] = data_ov123_020d8388[1];
    EFF[2] = data_ov123_020d8388[2];
    EFF[3] = data_ov123_020d8388[3];
    EFF[4] = data_ov123_020d8388[4];
    EFF[5] = data_ov123_020d8388[5];

    ms                         = func_ov123_020b29a0(data_ov123_020e45fc, msg, n, num);
    data_ov123_020e46e4        = func_ov123_020ca4ec(sizeof(*data_ov123_020e46e4), 4);
    data_ov123_020e46e4->type  = type;
    data_ov123_020e46e4->input = -2;
    data_ov123_020e46e4->dark  = dark;
    G2x_SetBlendBrightness_(0x04000050, 0x1f, 0);

    data_ov123_020e46e4->cellWin = func_ov123_020c92b0(0, data_ov123_020d8378[type], 0);
    func_ov123_020c8d2c(data_ov123_020e46e4->cellWin, -1, 0x100, 0);
    func_ov123_020c8cb8(data_ov123_020e46e4->cellWin, -1, 0);

    for (i = 0; i < data_ov123_020d8380[type]; i++) {
        data_ov123_020e46e4->button[i] = func_ov123_020c92b0(0, data_ov123_020d83b0[type][i], 0);
        func_ov123_020c8d2c(data_ov123_020e46e4->button[i], -1, 0x100, 0);
        func_ov123_020c8cb8(data_ov123_020e46e4->button[i], -1, 0);
    }

    data_ov123_020e46e4->canv     = func_ov123_020c9e3c(0, 0x20, 0xc, 1, &obj, 0);
    data_ov123_020e46e4->cellChar = func_ov123_020c9018(0, obj, 0);
    func_ov123_020c9988(data_ov123_020e46e4->canv, 0, 0, data_ov123_020d83d0[type].x, data_ov123_020d83d0[type].y, 2,
                        func_ov123_020ae394(), ms);
    func_ov123_020c98d8(data_ov123_020e46e4->canv, 0x100, 0, data_ov123_020e46e4->cellChar, 0);

    func_ov123_020ca0d8(0, 0, 0x1f, 0);
    func_ov123_020ca0d8(0, 1, 0x1f, EFF[data_ov123_020e46e4->type]);
    func_ov123_020ca0d8(0, 3, 0x1f, 1);
    func_ov123_020ca244(0, 1, &data_ov123_020d8390);

    func_ov123_020c4e28(0xc0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | 0x6000;

    if (dark) {
        data_ov123_020e46e4->task = func_ov123_020cb6ac(1, func_ov123_020c5290, 0, 0x78);
    } else {
        data_ov123_020e46e4->task = func_ov123_020cb6ac(1, func_ov123_020c51ac, 0, 0x78);
    }
}
