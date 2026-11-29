/* compiler: 1.2/sp3 */
/* near start: 1 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    u32 pad0;
    u32 *p4;
    u8 arr[0x21];
    u8 n;
    u8 m;
} G;

extern u8 func_ov123_020ac2ec(void);
extern void func_ov123_020bf32c(s32);
extern void func_ov123_020ac2d8(s8);
extern void func_ov123_020ac2c4(s8);
extern void func_ov123_020ae09c(void *);
extern s32 func_ov123_020b4828(void);
extern void func_ov123_020b4b58(void);
extern void func_ov123_020b4adc(void);
extern G *data_ov123_020dfb18;
extern u8 func_ov123_020b4e80;

void func_ov123_020b4ea8(void) {
    s32 c;

    c = func_ov123_020ac2ec();
    switch (c) {
        case 0:
            break;
        case 0x80:
            if (data_ov123_020dfb18->n != 0) {
                func_ov123_020bf32c(3);
                data_ov123_020dfb18->n--;
                data_ov123_020dfb18->arr[data_ov123_020dfb18->n] = 0;
                if (data_ov123_020dfb18->n == 0) {
                    func_ov123_020ac2d8(0);
                }
                func_ov123_020ac2c4(1);
            }
            break;
        case 0x82:
            func_ov123_020bf32c(7);
            data_ov123_020dfb18->m = 0;
            func_ov123_020ae09c(&func_ov123_020b4e80);
            return;
        case 0x83:
            if (func_ov123_020b4828() != 0) {
                func_ov123_020bf32c(6);
                data_ov123_020dfb18->m = 1;
            } else {
                data_ov123_020dfb18->m = 2;
                func_ov123_020bf32c(9);
            }
            *data_ov123_020dfb18->p4 = (*data_ov123_020dfb18->p4 & 0xC1FFFCFF) | 0x200;
            func_ov123_020ae09c(&func_ov123_020b4e80);
            return;
        case 0xE01D:
        default:
            if (data_ov123_020dfb18->n != 0x20) {
                func_ov123_020bf32c(1);
                data_ov123_020dfb18->arr[data_ov123_020dfb18->n] = c;
                data_ov123_020dfb18->n++;
                func_ov123_020ac2d8(1);
                if (data_ov123_020dfb18->n == 0x20) {
                    func_ov123_020ac2c4(0);
                }
            }
            break;
    }
    func_ov123_020b4b58();
    func_ov123_020b4adc();
}
