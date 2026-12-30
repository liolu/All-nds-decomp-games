/* compiler: 1.2/sp3 */
typedef unsigned int u32;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
void WifiSetupKeyboard_SetRowY(u8, s32, s32);
void WifiSetupTask_SetFunc(s32, void *);
extern u8 *data_ov123_020dfa7c;
extern u8 data_ov123_020d32f8[];
extern u8 WifiSetupKeyboard_SlideInRow2Task[];

void WifiSetupKeyboard_SlideInRow1Task(s32 arg0) {
    u8 *lr;
    volatile u32 *ip;
    s32 r3;
    s32 t;
    volatile s32 h;
    volatile s32 w;

    lr = data_ov123_020dfa7c;
    ip = *(volatile u32 **) (lr + 0x60);
    r3 = *(u16 *) (data_ov123_020d32f8 + 0x32);
    h  = (*ip & 0x1FF0000) >> 16;
    w = t = *ip & 0xFF;
    w = t = t - 0xC;
    if (t > r3) {
        WifiSetupKeyboard_SetRowY(lr[0x11D], 1, t);
        return;
    }
    WifiSetupKeyboard_SetRowY(lr[0x11D], 1, r3);
    WifiSetupKeyboard_SetRowY(data_ov123_020dfa7c[0x11D], 2, 0xC0);
    WifiSetupTask_SetFunc(arg0, WifiSetupKeyboard_SlideInRow2Task);
}
