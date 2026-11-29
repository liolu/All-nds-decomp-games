/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0xa90];
    u8 state;
    u8 pad91[7];
    s32 f98;
    u32 f9c;
    u8 pada0[0xaac - 0xaa0];
    u8 faac;
} G;

extern G *data_ov123_020dfbcc;

s32 func_ov123_020c411c(void);
void func_ov123_020c3ba8(void);
void func_ov123_020c3b84(void);
void func_ov123_020c3998(void);
void func_ov123_020c3964(void);
void func_ov123_020c3778(void);
void func_ov123_020c3760(void);
s32 func_ov123_020c3724(void);
void func_02020034(void);
s32 func_ov123_020c29f0(void);
s32 func_ov123_020c203c(void);
void func_ov123_020c2098(void);

void func_ov123_020c3cc0(void) {
    switch (data_ov123_020dfbcc->state) {
        case 1:
            if (data_ov123_020dfbcc->faac == 1) {
                data_ov123_020dfbcc->faac = 0;
                func_ov123_020c411c();
                return;
            }
            if (data_ov123_020dfbcc->faac != 2) {
                return;
            }
            data_ov123_020dfbcc->faac  = 0;
            data_ov123_020dfbcc->state = 0x22;
            return;
        case 2:
            func_ov123_020c3ba8();
            return;
        case 3:
            func_ov123_020c3b84();
            data_ov123_020dfbcc->state = 4;
            return;
        case 4:
            data_ov123_020dfbcc->f98 += 1;
            func_ov123_020c3998();
            return;
        case 5:
        case 6:
            func_ov123_020c3998();
            return;
        case 7:
            func_ov123_020c3964();
            return;
        case 8:
        case 9:
        case 10:
            func_ov123_020c3778();
            return;
        case 11:
            func_ov123_020c3760();
            return;
        case 16:
            data_ov123_020dfbcc->f9c   = 0;
            data_ov123_020dfbcc->state = 0x11;
            return;
        case 17:
            if (data_ov123_020dfbcc->f9c++ <= 0x1E) {
                return;
            }
            func_ov123_020c3724();
            return;
        case 18:
            func_02020034();
            data_ov123_020dfbcc->f9c   = 0;
            data_ov123_020dfbcc->state = 0x16;
            return;
        case 19:
            if (data_ov123_020dfbcc->f9c++ <= 0x1E) {
                return;
            }
            if (func_ov123_020c29f0() != 1) {
                return;
            }
            func_ov123_020c203c();
            data_ov123_020dfbcc->state = 0x14;
            return;
        case 21:
            func_ov123_020c2098();
            data_ov123_020dfbcc->f9c   = 0;
            data_ov123_020dfbcc->state = 0x16;
            return;
        case 22:
            if (data_ov123_020dfbcc->f9c++ <= 0x1E) {
                return;
            }
            if (func_ov123_020c29f0() != 1) {
                return;
            }
            func_ov123_020c203c();
            data_ov123_020dfbcc->state = 0x17;
            return;
        case 24:
            func_ov123_020c2098();
            data_ov123_020dfbcc->f9c   = 0;
            data_ov123_020dfbcc->state = 0x19;
            return;
        case 25:
            if (data_ov123_020dfbcc->f9c++ <= 0x1E) {
                return;
            }
            if (func_ov123_020c29f0() != 1) {
                return;
            }
            func_ov123_020c203c();
            data_ov123_020dfbcc->state = 0x1A;
            return;
        case 27:
            func_ov123_020c2098();
            data_ov123_020dfbcc->f9c   = 0;
            data_ov123_020dfbcc->state = 0x1C;
            return;
        case 28:
            if (data_ov123_020dfbcc->f9c++ <= 0x1E) {
                return;
            }
            if (func_ov123_020c29f0() == 1) {
                func_ov123_020c203c();
                data_ov123_020dfbcc->state = 0x1D;
                return;
            }
            if (data_ov123_020dfbcc->f9c % 30 != 1) {
                return;
            }
            if (data_ov123_020dfbcc->f9c <= 0x37) {
                return;
            }
            func_ov123_020c2098();
            return;
        case 32:
            func_ov123_020c2098();
            data_ov123_020dfbcc->f9c   = 0;
            data_ov123_020dfbcc->state = 0x21;
            return;
        case 33:
            if (data_ov123_020dfbcc->f9c++ <= 0x1E) {
                return;
            }
            if (func_ov123_020c29f0() != 1) {
                return;
            }
            func_ov123_020c203c();
            data_ov123_020dfbcc->state = 0x22;
            return;
        case 30:
            func_ov123_020c2098();
            return;
        case 34:
        default:
            return;
    }
}
