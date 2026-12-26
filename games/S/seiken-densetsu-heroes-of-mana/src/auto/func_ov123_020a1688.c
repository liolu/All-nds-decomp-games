/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020a0bd8(s32);
void MATHi_CRC16InitTableRev(u8 *, u16);
s32 func_ov123_020a0e04(s32, s32, u8 *);
void func_02010910(void);
void MI_CpuCopy8(void *, u8 *, s32);
u16 MATH_CalcCRC16(u8 *, u8 *, s32);
void func_ov123_020a0d88(s32, s32, u8 *);
s32 func_ov123_020a0d3c(u8 *, s32, s32, u8 *);
s32 func_ov123_020a0cd0(void);
extern s32 data_ov123_020dd52c;
extern u8 data_ov123_020dd530[];

s32 func_ov123_020a1688(s32 arg0, u8 *buf) {
    s32 i;
    s32 addr = data_ov123_020dd52c;
    func_ov123_020a0bd8(arg0);
    MATHi_CRC16InitTableRev(buf + 0x200, 0xa001);
    i = 0;
    do {
        if (func_ov123_020a0e04(addr, 0x100, buf) == 0) {
            func_02010910();
            return 0;
        }
        MI_CpuCopy8(data_ov123_020dd530, buf + 0xf0, 0xe);
        *(u16 *) (buf + 0xfe) = MATH_CalcCRC16(buf + 0x200, buf, 0xfe);
        do {
            func_ov123_020a0d88(addr, 0x100, buf);
        } while (func_ov123_020a0d3c(buf, addr, 0x100, buf + 0x100) == 0);
        i++;
        addr += 0x100;
    } while (i < 2);
    if (func_ov123_020a0cd0() != 0) {
        return 1;
    }
    return 0;
}
