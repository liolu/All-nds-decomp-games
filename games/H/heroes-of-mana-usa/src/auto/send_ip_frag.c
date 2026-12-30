/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 data_ov123_020df200;
extern u8 data_ov123_020d9838;
extern u8 data_ov123_020df210;
s32 calc_checksum(u8 *, s32);
void send_ether(u8 *, s32, s32, s32, s32, s32);
s32 is_multicast(s32);
void MI_CpuCopy8(void *, void *, s32);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void put_in_buffer(void *, void *, void *, s32, s32, s32);
void send_ip_frag(u8 *buf, s32 p1, s32 a2, s32 len, s32 ip, s32 x) {
    u16 a = p1 + 0x14 + len;
    u16 b = x;
    s32 chk;
    s32 s;
    *(u16 *) (buf - 0x12) = (a >> 8) | (a << 8);
    *(u16 *) (buf - 0xE)  = (b >> 8) | (b << 8);
    *(u16 *) (buf - 0xA)  = 0;
    chk                   = calc_checksum(buf - 0x14, 0x14);
    *(u16 *) (buf - 0xA)  = (chk >> 8) | (chk << 8);
    if (ip != 0x7F000001 && ip != data_ov123_020df200) {
        send_ether(buf - 0x14, p1 + 0x14, a2, len, ip, 0x800);
    }
    if (ip != 0x7F000001 && ip != data_ov123_020df200) {
        if (is_multicast(ip) == 0) {
            return;
        }
    }
    MI_CpuCopy8(&data_ov123_020d9838, buf - 0x1C, 8);
    s = OS_DisableInterrupts();
    put_in_buffer(&data_ov123_020df210, &data_ov123_020df210, buf - 0x1C, p1 + 0x1C, a2, len);
    OS_RestoreInterrupts(s);
}
