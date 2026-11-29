/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u16 pri : 2;
    u16 rest : 14;
} Bf;

extern u8 data_ov123_020d93b8[];
extern s32 data_ov123_020dfabc;
extern u8 *data_ov123_020d93a0[];
extern u8 data_ov123_020d93c8[], data_ov123_020d93dc[], data_ov123_020d93f0[], data_ov123_020d9404[];
extern u8 data_ov123_020d9418[], data_ov123_020d9430[], data_ov123_020d9448[], data_ov123_020d9460[];
extern u8 data_ov123_020d9478[], data_ov123_020d9490[], data_ov123_020d94a8[], data_ov123_020d94bc[];

extern void func_0200bf1c(void);
extern void func_0200c5e8(void);
extern void func_0200c394(void);
extern void func_0200c518(void);
extern void func_0200beb4(void);
extern void func_0200c650(void);
extern void func_0200c3f4(void);
extern void func_0200c580(void);
extern void func_0200c1f4(void);
extern void func_ov123_020aeeac(void);

void func_ov123_020bf26c(void);
void func_ov123_020ae70c(void);
void func_ov123_020aa504(void);
void func_ov123_020aa61c(void);
void func_ov123_020aa054(void);
u8 func_ov123_020ae014(void);
s32 func_ov123_020adfdc(s32);
s32 func_ov123_020ae694(void *);
void *func_ov123_020aa29c(void *);
void func_ov123_020c5028(s32, void *);
void func_ov123_020aa254(void *, void *);
u32 func_ov123_020adffc(void);
void func_ov123_020c5fd4(s32, s32);
void func_ov123_020ae09c(void *);

void func_ov123_020aeef0(void) {
    u32 m;
    func_ov123_020bf26c();
    func_ov123_020ae70c();
    func_ov123_020aa504();
    func_ov123_020aa61c();
    func_ov123_020aa054();
    if (func_ov123_020ae014() == 1 && func_ov123_020adfdc(2) != 0) {
        data_ov123_020dfabc = func_ov123_020ae694(data_ov123_020d93b8);
    } else {
        data_ov123_020dfabc = func_ov123_020ae694(data_ov123_020d93a0[func_ov123_020ae014()]);
    }
    func_ov123_020c5028(1, func_ov123_020aa29c(data_ov123_020d93c8));
    func_ov123_020c5028(0, func_ov123_020aa29c(data_ov123_020d93dc));
    func_ov123_020aa254(data_ov123_020d93f0, func_0200bf1c);
    func_ov123_020aa254(data_ov123_020d9404, func_0200c5e8);
    func_ov123_020aa254(data_ov123_020d9418, func_0200c394);
    func_ov123_020aa254(data_ov123_020d9430, func_0200c518);
    func_ov123_020aa254(data_ov123_020d9448, func_0200beb4);
    func_ov123_020aa254(data_ov123_020d9460, func_0200c650);
    func_ov123_020aa254(data_ov123_020d9478, func_0200c3f4);
    func_ov123_020aa254(data_ov123_020d9490, func_0200c580);
    switch (func_ov123_020adffc()) {
        case 0:
            func_ov123_020aa254(data_ov123_020d94a8, func_0200c1f4);
            break;
        case 1:
            func_ov123_020aa254(data_ov123_020d94bc, func_0200c1f4);
            break;
    }
    ((volatile Bf *) 0x400100a)->pri = 3;
    ((volatile Bf *) 0x400000a)->pri = 3;
    ((volatile Bf *) 0x400000a)->pri = 3;
    func_ov123_020c5fd4(1, 2);
    func_ov123_020c5fd4(0, 2);
    func_ov123_020ae09c(func_ov123_020aeeac);
}
