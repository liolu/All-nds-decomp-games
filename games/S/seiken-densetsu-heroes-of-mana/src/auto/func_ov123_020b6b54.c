/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020dfb24;
extern u8 data_ov123_020dfb2c;
extern s16 data_ov123_020dfb30;
extern u8 *data_ov123_020dfb34;

u8 *func_ov123_020bf244(void);
void func_ov123_020bf32c(s32 v);
void func_ov123_020b7e6c(void);
void func_ov123_020be024(s32 v);
s32 func_ov123_020c72a4(s32 a, void *b, s32 c, s32 d);
void func_ov123_020b6fa0(void);
void func_ov123_020b6ed4(void);
extern void func_ov123_020b711c(void);
extern void func_ov123_020b71c8(void);

void func_ov123_020b6b54(s32 arg0) {
    s32 r4;
    s32 st;
    u8 *obj;

    obj = func_ov123_020bf244();
    r4  = 0;
    st  = data_ov123_020dfb24;
    if (st == 8 && obj[0xF5] == 0) {
        if (arg0 == 0) {
            return;
        }
        if (arg0 == 2) {
            return;
        }
    }
    switch (st) {
        case 0:
            if (arg0 == 1) {
                data_ov123_020dfb24 = 0xB;
            } else if (arg0 == 3) {
                data_ov123_020dfb2c += 1;
            } else {
                r4 = 2;
            }
            break;
        case 10:
            if (arg0 == 1) {
                data_ov123_020dfb2c -= 1;
            } else if (arg0 != 3) {
                r4 = 2;
            } else {
                data_ov123_020dfb24 = data_ov123_020dfb34[0x42];
            }
            break;
        case 11:
            if (arg0 == 1) {
                if (data_ov123_020dfb34[0x47] != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                data_ov123_020dfb34[0x47] = 1;
                return;
            } else if (arg0 != 3) {
                r4 = 2;
            } else {
                data_ov123_020dfb24 = 0;
                data_ov123_020dfb2c = 0;
                data_ov123_020dfb30 = 0;
                func_ov123_020b7e6c();
                func_ov123_020be024(0);
            }
            break;
        case 12:
        case 13:
            data_ov123_020dfb34[0x42] = st;
            if (arg0 == 1) {
                data_ov123_020dfb24 = 0xA;
                data_ov123_020dfb2c = 3;
                data_ov123_020dfb30 = 0x91;
                func_ov123_020b7e6c();
                func_ov123_020be024(0x37);
            } else if (arg0 == 3) {
                if (data_ov123_020dfb34[0x47] != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                data_ov123_020dfb34[0x47] = 1;
                return;
            } else if (st == 0xC) {
                data_ov123_020dfb24 = 0xD;
            } else {
                data_ov123_020dfb24 = 0xC;
            }
            break;
        default:
            if (arg0 == 1) {
                if (data_ov123_020dfb2c != 0) {
                    data_ov123_020dfb2c -= 1;
                    break;
                }
                func_ov123_020bf32c(0x13);
                *(s32 *) (data_ov123_020dfb34 + 0x38) = func_ov123_020c72a4(0, func_ov123_020b71c8, 0, 0x78);
                return;
            } else if (arg0 == 3) {
                if (data_ov123_020dfb2c < 3U) {
                    data_ov123_020dfb2c += 1;
                    break;
                }
                func_ov123_020bf32c(0x13);
                *(s32 *) (data_ov123_020dfb34 + 0x38) = func_ov123_020c72a4(0, func_ov123_020b711c, 0, 0x78);
                return;
            } else {
                r4 = 2;
                if (st == 2) {
                    data_ov123_020dfb24 = 3;
                } else if (st == 3) {
                    data_ov123_020dfb24 = r4;
                } else if (st == 7) {
                    data_ov123_020dfb24 = 8;
                } else if (st == 8) {
                    data_ov123_020dfb24 = 7;
                } else {
                    break;
                }
                func_ov123_020bf32c(8);
                func_ov123_020b6fa0();
            }
            break;
    }
    if (r4 == 2) {
        return;
    }
    func_ov123_020bf32c(8);
    if (r4 != 0) {
        return;
    }
    func_ov123_020b6ed4();
}
