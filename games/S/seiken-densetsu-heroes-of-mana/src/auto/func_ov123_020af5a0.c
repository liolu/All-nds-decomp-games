/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 b[22];
} B;
void func_ov123_020aa254(void *, void *);
s32 func_ov123_020aa29c(void *);
s32 func_ov123_020c44b8(s32, s32, s32);
extern void func_0200c650(void);
extern void func_0200c18c(void);
extern void func_0200beb4(void);
extern B data_ov123_020d36a4;
extern u8 data_ov123_020d94d0;
extern u8 data_ov123_020d94e8;
extern u8 data_ov123_020d9500;
extern s32 data_ov123_020dfac4;

void func_ov123_020af5a0(void) {
    B sp0;
    sp0 = data_ov123_020d36a4;
    func_ov123_020aa254(&data_ov123_020d94d0, func_0200beb4);
    func_ov123_020aa254(&data_ov123_020d94e8, func_0200c650);
    func_ov123_020aa254(&data_ov123_020d9500, func_0200c18c);
    data_ov123_020dfac4 = func_ov123_020c44b8(func_ov123_020aa29c(&sp0), 0, 4);
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 3;
}
