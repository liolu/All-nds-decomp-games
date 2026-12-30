/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef unsigned char u8;

extern u32 data_ov123_020df1d0[];
extern u8 data_ov123_020df51c[];
extern void CPS_SocUse(void);
extern void CPS_SocDatagramMode(void);
extern void CPS_SocBind(u32 a, u32 b, u32 c);
extern u8 *dhcp_setcommon(u8 *p, u32 a, u32 b);
extern u32 pad_mem(u32 a, u32 b, u32 c, u32 d);
extern void CPS_SocWrite(u8 *p, u32 n);
extern void CPS_SocRelease(void);

void dhcp_release_server(void) {
    u8 *p4;
    u8 *r0;
    u8 *r2;
    u32 r;
    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0x44, 0x43, data_ov123_020df1d0[0]);
    p4  = data_ov123_020df51c + 0x2a;
    r0  = dhcp_setcommon(p4, 7, 0);
    *r0 = 0xff;
    r2  = r0 + 1;
    r   = pad_mem(0, 0x12c, (u32) r2, (u32) (r2 - p4));
    CPS_SocWrite(p4, (u32) (r - (u32) p4));
    CPS_SocRelease();
}
