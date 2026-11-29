/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov123_020da708;
extern volatile u32 data_ov123_020da70c;
extern u8 data_ov123_020d50d8[];
extern volatile u32 data_ov123_020da6d8;
extern volatile u32 data_ov123_020da6e0;

void func_02011008(void *, void *, u32);

void func_ov123_0206bd20(void *a, void *b, u8 *pkt, u32 len, void *extra, u32 elen) {
    u32 total;
    u32 n;
    u32 nh;

    if (data_ov123_020da708 == 0) {
        return;
    }
    if (data_ov123_020da70c == 0) {
        return;
    }
    total = len + elen;
    if (total < 8) {
        return;
    }
    if (total > 0x5e4) {
        return;
    }
    if (pkt[0] != data_ov123_020d50d8[0]) {
        return;
    }
    if (pkt[1] != data_ov123_020d50d8[1]) {
        return;
    }
    if (pkt[2] != data_ov123_020d50d8[2]) {
        return;
    }
    if (pkt[6] != 8) {
        return;
    }
    if (pkt[7] != 0 && pkt[7] != 6) {
        return;
    }
    n  = (u16) ((total + 9) & ~1);
    nh = data_ov123_020da6d8 + n;
    if (data_ov123_020da6d8 < data_ov123_020da6e0) {
        if (data_ov123_020da6e0 <= nh) {
            return;
        }
    }
    if (nh == data_ov123_020da70c) {
        nh = 0;
        if (data_ov123_020da6e0 == 0) {
            return;
        }
    } else if (nh > data_ov123_020da70c) {
        nh = n;
        if (data_ov123_020da6e0 <= n) {
            return;
        }
    }
    if (data_ov123_020da6d8 + n > data_ov123_020da70c) {
        if (data_ov123_020da70c - data_ov123_020da6d8 >= 2) {
            *(u16 *) (data_ov123_020da708 + data_ov123_020da6d8) = 0;
        }
        data_ov123_020da6d8 = 0;
    }
    *(u16 *) (data_ov123_020da708 + data_ov123_020da6d8) = n;
    func_02011008(b, data_ov123_020da708 + data_ov123_020da6d8 + 2, 6);
    func_02011008(a, data_ov123_020da708 + data_ov123_020da6d8 + 8, 6);
    func_02011008(pkt + 6, data_ov123_020da708 + data_ov123_020da6d8 + 0xe, len - 6);
    if (extra != 0 && elen != 0) {
        func_02011008(extra, data_ov123_020da708 + data_ov123_020da6d8 + 8 + len, elen);
    }
    data_ov123_020da6d8 = nh;
}
