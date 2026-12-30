/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef struct {
    u64 a;
    u64 b;
    u16 c;
    u16 d;
} S5a;
typedef struct {
    u16 x, y, w, h;
} Rect;
s32 DWCi_FNTlFormBgEx(s32, s32);
void OS_GetMacAddress(u8 *);
void swprintf(char *, s32, const char *, ...);
void DWCi_FNTlDraw(s32, s32, s32, s32, s32, s32, s32, char *);
void DWCi_BM_GetWiFiInfo(S5a *);
void WifiSetupFont_MarkDirty(s32);
extern Rect data_ov123_020d7e38;
extern Rect data_ov123_020d7e40;
extern char data_ov123_020ddcdc[];
extern char data_ov123_020ddd18[];
extern char data_ov123_020ddd40[];

void WifiSetupSystemInfo_DrawInfo(void) {
    S5a id;
    u32 parts[4];
    u8 mac[6];
    char buf[0x2c];
    s32 win;
    u64 v;
    s32 i;

    win = DWCi_FNTlFormBgEx(0, 0);
    OS_GetMacAddress(mac);
    swprintf(buf, 0x14, data_ov123_020ddcdc, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    DWCi_FNTlDraw(win, data_ov123_020d7e38.x, data_ov123_020d7e38.y, data_ov123_020d7e38.w, data_ov123_020d7e38.h, 2, 0x480,
                  buf);
    DWCi_BM_GetWiFiInfo(&id);
    v = id.a;
    if (v != 0) {
        parts[3] = (v % 10) * 1000;
        v /= 10;
        for (i = 0; i < 3; i++) {
            parts[2 - i] = v % 10000;
            v /= 10000;
        }
        swprintf(buf, 0x14, data_ov123_020ddd18, parts[0], parts[1], parts[2], parts[3]);
    } else {
        swprintf(buf, 0x14, data_ov123_020ddd40);
    }
    DWCi_FNTlDraw(win, data_ov123_020d7e40.x, data_ov123_020d7e40.y, data_ov123_020d7e40.w, data_ov123_020d7e40.h, 2, 0x480,
                  buf);
    WifiSetupFont_MarkDirty(win);
}
