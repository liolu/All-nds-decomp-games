/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s8 func_ov123_020a9df4(void);
extern void func_ov123_020bf32c(s32);
extern void func_ov123_020b3060(void);
extern s32 func_02008e78(s32, s32);
extern void func_ov123_020bdff4(void);
extern void func_ov123_020a9d64(void);
extern void func_ov123_020c0fdc(s32, s32, s32, s32, s32);
extern void func_ov123_020ae09c(void *);
extern void func_ov123_020b3028(void);
extern void func_ov123_020b3b88(void);
extern u8 *data_ov123_020dfb14;
extern u8 data_ov123_020dfb0c;
extern u16 data_ov123_020dfb10;

void func_ov123_020b3bb0(void) {
    s32 idx;
    if (*(s32 *) (data_ov123_020dfb14 + 0x38) != 0) {
        return;
    }
    if (data_ov123_020dfb14[0x57] != 0) {
        return;
    }
    switch (func_ov123_020a9df4()) {
        case 0:
            func_ov123_020bf32c(7);
            break;
        case 1:
            if (data_ov123_020dfb0c == 4) {
                data_ov123_020dfb14[0x54] = 1;
                func_ov123_020bf32c(6);
                func_ov123_020b3060();
            } else {
                idx = data_ov123_020dfb0c + func_02008e78(data_ov123_020dfb10, 0x1c);
                if (*(u8 *) (*(u8 **) data_ov123_020dfb14 + idx * 0x2a + 0x28) == 2) {
                    func_ov123_020bf32c(9);
                    func_ov123_020bdff4();
                    func_ov123_020a9d64();
                    func_ov123_020c0fdc(0xe, 1, 1, -1, 0);
                    func_ov123_020ae09c(func_ov123_020b3028);
                    return;
                }
                data_ov123_020dfb14[0x54] = 1;
                data_ov123_020dfb14[0x52] = idx;
                func_ov123_020bf32c(6);
            }
            break;
        default:
            return;
    }
    func_ov123_020ae09c(func_ov123_020b3b88);
}
