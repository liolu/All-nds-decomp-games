/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x1d];
    u8 f1d;
} G;
extern G *data_ov123_020dfb54;
extern u8 data_ov123_020dfb50;
extern s8 data_ov123_020d3988[];
extern void func_ov123_020aeddc(void);
extern void func_ov123_020bab0c(void);
extern void func_ov123_020bb21c(void);
s8 func_ov123_020a9df4(void);
u32 func_ov123_020adffc(void);
void func_ov123_020bf32c(s32);
void func_ov123_020a9d64(void);
void func_ov123_020ae09c(void (*)(void));
u8 func_ov123_020bedec(s32);
void func_ov123_020a9dc0(s8);
u8 func_ov123_020ae014(void);
void func_ov123_020c0fdc(s32, s32, s32, s32, s32);
void func_ov123_020bac84(void);
void func_ov123_020bed04(s32);
void func_ov123_020ba9f8(void);
void func_ov123_020bb260(void) {
    u32 v;
    s32 r4;
    switch (func_ov123_020a9df4()) {
        case 0:
            switch (func_ov123_020adffc()) {
                case 0:
                    func_ov123_020bf32c(7);
                    data_ov123_020dfb54->f1d = 2;
                    break;
                case 1:
                    func_ov123_020a9d64();
                    func_ov123_020ae09c(func_ov123_020aeddc);
                    return;
            }
            break;
        case 1:
            data_ov123_020dfb54->f1d = 1;
            v                        = data_ov123_020dfb50;
            if (v >= 4) {
                r4 = v - 4;
                if (func_ov123_020bedec(r4) == 0xff) {
                    func_ov123_020bf32c(9);
                    func_ov123_020a9dc0(-1);
                    return;
                }
                func_ov123_020bf32c(6);
                func_ov123_020c0fdc(0x46, 0, 1, data_ov123_020d3988[func_ov123_020ae014()], r4 + 1);
                func_ov123_020bac84();
                func_ov123_020a9d64();
                func_ov123_020ae09c(func_ov123_020bab0c);
                return;
            }
            if (v <= 2) {
                func_ov123_020bed04(v);
            }
            func_ov123_020bf32c(6);
            func_ov123_020ba9f8();
            break;
        default:
            return;
    }
    func_ov123_020ae09c(func_ov123_020bb21c);
}
