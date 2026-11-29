/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad[0x38];
    s32 f38;
    u8 pad3c[5];
    u8 f41;
    u8 pad42[3];
    u8 f45;
    u8 f46;
} G;

extern G *data_ov123_020dfb34;
extern u16 data_ov123_020dfb30;
extern u8 func_ov123_020b71c8[];
extern u8 func_ov123_020b711c[];
s32 func_ov123_020be030(void);
void func_ov123_020aa2fc(void);
s32 func_ov123_020be044(void);
void func_ov123_020b7e6c(void);
void func_ov123_020bf32c(s32);
s32 func_02008e20(s32, s32);
void func_ov123_020b6ed4(void);
s32 func_ov123_020c72a4(s32, void *, s32, s32);

void func_ov123_020b82c4(void) {
    s32 r;
    if (data_ov123_020dfb34->f38 != 0) {
        return;
    }
    if (data_ov123_020dfb34->f41 != 0) {
        data_ov123_020dfb34->f41--;
    }
    switch (func_ov123_020be030()) {
        case 1:
            data_ov123_020dfb34->f45 = 1;
            return;
        case 2:
            if (data_ov123_020dfb34->f41 != 0) {
                return;
            }
            func_ov123_020aa2fc();
            data_ov123_020dfb30 = (func_ov123_020be044() * 0x91) / 55;
            func_ov123_020b7e6c();
            data_ov123_020dfb34->f41 = 4;
            return;
        case 3:
            data_ov123_020dfb34->f45 = 0;
            data_ov123_020dfb30      = (func_ov123_020be044() * 0x91) / 55;
            func_ov123_020bf32c(0x13);
            func_ov123_020b7e6c();
            r = func_02008e20(data_ov123_020dfb30, 0x1d);
            if (r == 0) {
                func_ov123_020b6ed4();
                return;
            }
            if (r < 0x10) {
                data_ov123_020dfb34->f38 = func_ov123_020c72a4(0, func_ov123_020b71c8, 0, 0x78);
            } else {
                data_ov123_020dfb34->f38 = func_ov123_020c72a4(0, func_ov123_020b711c, 0, 0x78);
            }
            return;
        case 4:
            if (data_ov123_020dfb30 == 0) {
                if (data_ov123_020dfb34->f46 != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                data_ov123_020dfb34->f46 = 1;
                return;
            }
            func_ov123_020bf32c(0x13);
            data_ov123_020dfb34->f38 = func_ov123_020c72a4(0, func_ov123_020b71c8, 0, 0x78);
            return;
        case 6:
            if (data_ov123_020dfb30 == 0x91) {
                if (data_ov123_020dfb34->f46 != 0) {
                    return;
                }
                func_ov123_020bf32c(9);
                data_ov123_020dfb34->f46 = 1;
                return;
            }
            func_ov123_020bf32c(0x13);
            data_ov123_020dfb34->f38 = func_ov123_020c72a4(0, func_ov123_020b711c, 0, 0x78);
            return;
        case 5:
        case 7:
            data_ov123_020dfb34->f46 = 0;
            break;
    }
}
