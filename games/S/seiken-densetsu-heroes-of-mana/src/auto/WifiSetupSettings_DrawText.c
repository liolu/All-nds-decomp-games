/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef struct {
    u8 pad[0x14];
    s32 f14;
} G74;
void MI_CpuFill8(void *, s32, s32);
s32 WifiSetup_StrLenBounded(u8 *, s32);
void DWCi_FNTlDrawStringEx(s32, s32, s32, s32, s32, u16 *, s32);
extern G74 *data_ov123_020dfb34;

void WifiSetupSettings_DrawText(u8 *str, s32 line) {
    u16 buf[17];
    s32 len;
    s32 n;
    s32 i;
    s32 y;

    MI_CpuFill8(buf, 0, 0x22);
    len = WifiSetup_StrLenBounded(str, 0x20);
    n   = len <= 0x10 ? len : 0x10;
    for (i = 0; i < n; i++) {
        if (str[i] == 0x20) {
            buf[i] = 0xE01D;
        } else {
            buf[i] = str[i];
        }
    }
    y = line * 0x1D + 2;
    if (len <= 0x10) {
        y += 5;
    }
    DWCi_FNTlDrawStringEx(data_ov123_020dfb34->f14, 0x48, y, 2, 8, buf, 1);
    if (len <= 0x10) {
        return;
    }
    MI_CpuFill8(buf, 0, 0x22);
    n = len - 0x10;
    for (i = 0; i < n; i++) {
        if (str[i + 0x10] == 0x20) {
            buf[i] = 0xE01D;
        } else {
            buf[i] = str[i + 0x10];
        }
    }
    DWCi_FNTlDrawStringEx(data_ov123_020dfb34->f14, 0x48, y + 0xC, 2, 8, buf, 1);
}
