/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x64A];
    u16 h64a;
    u8 pad1[0xA90 - 0x64C];
    u8 state;
    u8 pad2[0xAB4 - 0xA91];
    u8 buf[1];
} Game;

extern Game *data_ov123_020dfbcc;

u16 func_ov123_020c1550(void);
void func_ov123_020c1e7c(void *, u16);
s32 func_ov123_020c14f4(s32);
s32 func_ov123_020c19dc(void);
void func_ov123_020c18d4(void);
void func_ov123_020c18b8(void);
s32 func_ov123_020c29f0(void);
s32 func_ov123_020c203c(void);

void func_ov123_020c3998(void) {
    switch (func_ov123_020c1550()) {
        case 1:
            func_ov123_020c1e7c(data_ov123_020dfbcc->buf, data_ov123_020dfbcc->h64a);
            return;
        case 2:
            if (func_ov123_020c14f4(2) != 0) {
                data_ov123_020dfbcc->state = 5;
                return;
            }
            if (func_ov123_020c14f4(3) != 0 || func_ov123_020c14f4(4) != 0) {
                data_ov123_020dfbcc->state = 6;
                return;
            }
            if (data_ov123_020dfbcc->state != 5) {
                return;
            }
            if (func_ov123_020c14f4(2) == 0) {
                data_ov123_020dfbcc->state = 0xD;
            }
            return;
        case 3:
            if (func_ov123_020c19dc() != 0) {
                func_ov123_020c18d4();
                return;
            }
            if ((u8) (data_ov123_020dfbcc->state + 0xFA) > 1) {
                return;
            }
            if (func_ov123_020c14f4(3) == 0) {
                data_ov123_020dfbcc->state = 0x12;
            }
            return;
        case 5:
            data_ov123_020dfbcc->state = 7;
            return;
        case 7:
            func_ov123_020c18b8();
            data_ov123_020dfbcc->state = 1;
            return;
        case 0:
            switch (func_ov123_020c29f0()) {
                case 1:
                    func_ov123_020c203c();
                    return;
                case 0:
                    data_ov123_020dfbcc->state = 0x1F;
                    return;
                case 3:
                    return;
                default:
                    data_ov123_020dfbcc->state = 0x1F;
                    break;
            }
            break;
    }
}
