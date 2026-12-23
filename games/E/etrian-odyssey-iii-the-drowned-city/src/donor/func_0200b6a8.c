/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200adf0 from z148-crazy-machines/src/donor/func_0200adf0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef void (*PMCallback)(u32 result, void *arg);
extern u32 func_0200b4d4(u32 *sendData, int num, u16 *retValue, PMCallback callback, void *arg);
extern u32 func_0200b6a8(u32 number, u16 parameter, u16 *retValue, PMCallback callback, void *arg);
extern u32 func_0200b4d4(u32 *sendData, int num, u16 *retValue, PMCallback callback, void *arg);
u32 func_0200b6a8(u32 number, u16 parameter, u16 *retValue, PMCallback callback, void *arg) {
    u32 sendData[2];

    sendData[0] = 0x02000000 | 0x6100 | (number & 0xFF);
    sendData[1] = 0x01010000 | (parameter & 0xFFFF);
    return func_0200b4d4(sendData, 2, retValue, callback, arg);
}
