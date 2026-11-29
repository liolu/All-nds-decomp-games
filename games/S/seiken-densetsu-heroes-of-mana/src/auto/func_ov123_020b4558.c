/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 b[25];
} T25;
typedef struct {
    u8 b[22];
} T22;
typedef struct {
    u8 pad[4];
    s32 f4;
    s32 f8;
} G;
void func_ov123_020aa254(void *, void *);
s32 func_ov123_020aa29c(u8 *);
void func_ov123_020bd9b0(void);
void func_ov123_020bd9f8(s32);
s32 func_ov123_020c44b8(s32, s32, s32);
extern T22 data_ov123_020d3748;
extern T25 data_ov123_020d3760;
extern u8 data_ov123_020d96dc;
extern G *data_ov123_020dfb14;
extern u8 func_0200c124;

void func_ov123_020b4558(void) {
    T25 a;
    T22 b;

    a = data_ov123_020d3760;
    b = data_ov123_020d3748;
    func_ov123_020aa254(&data_ov123_020d96dc, &func_0200c124);
    data_ov123_020dfb14->f4 = func_ov123_020c44b8(func_ov123_020aa29c(a.b), 0, 4);
    func_ov123_020bd9f8(data_ov123_020dfb14->f4);
    func_ov123_020bd9b0();
    data_ov123_020dfb14->f8 = func_ov123_020c44b8(func_ov123_020aa29c(b.b), 0, 4);
    *(u16 *) 0x04001008     = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A     = (*(u16 *) 0x0400100A & ~3) | 3;
    *(u16 *) 0x04000008     = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000A     = (*(u16 *) 0x0400000A & ~3) | 2;
    *(u16 *) 0x0400000C     = (*(u16 *) 0x0400000C & ~3) | 3;
    *(u16 *) 0x0400000E     = (*(u16 *) 0x0400000E & ~3) | 2;
}
