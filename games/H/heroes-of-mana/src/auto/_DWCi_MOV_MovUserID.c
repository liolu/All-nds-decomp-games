/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct G {
    u8 pad0[0x200];
    u16 h200;
    u8 pad1[2];
    u32 w204;
    u8 pad2[0x648 - 0x208];
    u16 h648;
    u16 h64a;
    u8 pad3[0xa90 - 0x64c];
    u8 b_a90;
    u8 pad4[0xaa4 - 0xa91];
    u8 *p_aa4;
} G;
extern G *data_ov123_020e470c;
extern u32 DWCi_MOV_WH_GetSystemState(void);
extern void DWCi_MOV_WH_ParentConnect(int, u16, u16);
extern void WifiSetupMove_StepDataShare(int, u16, void *);
extern void WifiSetupMove_ReceiveProgress(void);
extern int WifiSetupMove_GetChildDataKind(void);
void _DWCi_MOV_MovUserID(void) {
    switch (DWCi_MOV_WH_GetSystemState()) {
        case 1:
            DWCi_MOV_WH_ParentConnect(4, (u16) (data_ov123_020e470c->h648 + 1), data_ov123_020e470c->h64a);
            return;
        case 4:
        case 5:
        case 6:
            WifiSetupMove_StepDataShare(0, data_ov123_020e470c->h200,
                                        data_ov123_020e470c->p_aa4 + (data_ov123_020e470c->h200 % 16) * 64);
            WifiSetupMove_ReceiveProgress();
            if (data_ov123_020e470c->b_a90 == 0x1b) {
                return;
            }
            if (data_ov123_020e470c->w204 > 0x1e0) {
                data_ov123_020e470c->b_a90 = 0x1b;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x10 || WifiSetupMove_GetChildDataKind() == 0x20) {
                WifiSetupMove_GetChildDataKind();
                data_ov123_020e470c->b_a90 = 0xa;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x40) {
                data_ov123_020e470c->b_a90 = 0xb;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0xff) {
                data_ov123_020e470c->b_a90 = 0x1b;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x50) {
                data_ov123_020e470c->b_a90 = 0x15;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x60) {
                data_ov123_020e470c->b_a90 = 0x18;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0x70) {
                data_ov123_020e470c->b_a90 = 0x1b;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0) {
                data_ov123_020e470c->b_a90 = 8;
                return;
            }
            if (WifiSetupMove_GetChildDataKind() == 0xbd) {
                data_ov123_020e470c->b_a90 = 9;
                return;
            }
            data_ov123_020e470c->b_a90 = 0x1f;
            return;
        default:
            return;
    }
}
