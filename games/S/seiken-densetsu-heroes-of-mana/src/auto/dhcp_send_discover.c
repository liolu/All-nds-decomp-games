/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
s32 pad_mem(s32, s32, u8 *, s32);
u8 *dhcp_setcommon(u8 *, s32, s32 *);
void CPS_SocWrite(u8 *, s32);
extern u32 data_ov123_020da6e4;
extern u8 data_ov123_020daa1c[];

s32 dhcp_send_discover(void) {
    s32 sp0;
    u8 *p;
    u8 *base = data_ov123_020daa1c + 0x2a;

    p = dhcp_setcommon(base, 1, &sp0);
    if (data_ov123_020da6e4 != 0) {
        p[0] = 0x32;
        p[1] = 4;
        p[2] = (u16) (data_ov123_020da6e4 >> 16) >> 8;
        p[3] = (u16) (data_ov123_020da6e4 >> 16);
        p[4] = (u16) data_ov123_020da6e4 >> 8;
        p[5] = (u16) data_ov123_020da6e4;
        p += 6;
    }
    *p++ = 0xFF;
    CPS_SocWrite(base, pad_mem(0, 0x12C, p, p - base) - (s32) base);
    return sp0;
}
