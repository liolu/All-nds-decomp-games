/* compiler: 1.2/sp3 */
#include "m2c.h"

void DWCi_BACKUPlConvWifiInfo(s32);
void MATHi_CRC16InitTableRev(u8 *, u16);
s32 readNvram(s32, s32, u8 *);
void OS_Terminate(void);
void MI_CpuCopy8(void *, u8 *, s32);
u16 MATH_CalcCRC16(u8 *, u8 *, s32);
void writeNvram(s32, s32, u8 *);
s32 verify(u8 *, s32, s32, u8 *);
s32 writeDisableNvram(void);
extern s32 data_ov123_020e2034;
extern u8 data_ov123_020e2038[];

s32 DWCi_BM_SetWiFiInfo(s32 arg0, u8 *buf) {
    s32 i;
    s32 addr = data_ov123_020e2034;
    DWCi_BACKUPlConvWifiInfo(arg0);
    MATHi_CRC16InitTableRev(buf + 0x200, 0xa001);
    i = 0;
    do {
        if (readNvram(addr, 0x100, buf) == 0) {
            OS_Terminate();
            return 0;
        }
        MI_CpuCopy8(data_ov123_020e2038, buf + 0xf0, 0xe);
        *(u16 *) (buf + 0xfe) = MATH_CalcCRC16(buf + 0x200, buf, 0xfe);
        do {
            writeNvram(addr, 0x100, buf);
        } while (verify(buf, addr, 0x100, buf + 0x100) == 0);
        i++;
        addr += 0x100;
    } while (i < 2);
    if (writeDisableNvram() != 0) {
        return 1;
    }
    return 0;
}
