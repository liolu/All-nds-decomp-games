/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 func_02010560(void);
extern void func_02010574(s32);
extern void func_ov123_020637a4(void);
extern void func_ov123_020652f0(void);
extern u16 func_0200ff30(void);
extern void func_0200ff40(void);
extern u16 func_020103d8(void);
extern void func_020103e8(void);
extern void func_020103c8(void *);
extern u8 *data_ov123_020da660;

s32 func_ov123_020647f4(u8 *buf, u32 size) {
    s32 irq = func_02010560();
    if (data_ov123_020da660 != 0) {
        func_02010574(irq);
        return 1;
    }
    if (buf == 0) {
        func_02010574(irq);
        return 1;
    }
    if (((u32) buf & 0x1f) != 0) {
        func_02010574(irq);
        return 1;
    }
    if (size < 0x2300) {
        func_02010574(irq);
        return 6;
    }
    data_ov123_020da660                     = buf;
    *(s32 *) (buf + 0x2260)                 = 1;
    *(u16 *) (data_ov123_020da660 + 0x2280) = 0;
    *(u16 *) (data_ov123_020da660 + 0x2268) = 0;
    *(u8 *) (data_ov123_020da660 + 0x226a)  = 0;
    *(u8 *) (data_ov123_020da660 + 0x226b)  = 0;
    *(u16 *) (data_ov123_020da660 + 0x2282) = 0;
    *(u16 *) (data_ov123_020da660 + 0x22f8) = 0;
    func_ov123_020637a4();
    func_ov123_020652f0();
    if (func_0200ff30() == 0) {
        func_0200ff40();
    }
    if (func_020103d8() == 0) {
        func_020103e8();
    }
    func_020103c8(data_ov123_020da660 + 0x22cc);
    func_02010574(irq);
    return 0;
}
