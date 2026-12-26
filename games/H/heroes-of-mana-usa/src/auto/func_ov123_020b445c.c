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
s32 func_ov123_020c9c88(s32, s32);
void OS_GetMacAddress(u8 *);
void func_02028bf0(char *, s32, const char *, ...);
void func_ov123_020c9988(s32, s32, s32, s32, s32, s32, s32, char *);
void func_ov123_020a5a9c(S5a *);
void func_ov123_020c98a8(s32);
extern Rect data_ov123_020d7e34;
extern Rect data_ov123_020d7e3c;
extern char data_ov123_020ddcbc[];
extern char data_ov123_020ddcf8[];
extern char data_ov123_020ddd20[];

void func_ov123_020b445c(void) {
    S5a id;
    u32 parts[4];
    u8 mac[6];
    char buf[0x2c];
    s32 win;
    u64 v;
    s32 i;

    win = func_ov123_020c9c88(0, 0);
    OS_GetMacAddress(mac);
    func_02028bf0(buf, 0x14, data_ov123_020ddcbc, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    func_ov123_020c9988(win, data_ov123_020d7e34.x, data_ov123_020d7e34.y, data_ov123_020d7e34.w, data_ov123_020d7e34.h, 2,
                        0x480, buf);
    func_ov123_020a5a9c(&id);
    v = id.a;
    if (v != 0) {
        parts[3] = (v % 10) * 1000;
        v /= 10;
        for (i = 0; i < 3; i++) {
            parts[2 - i] = v % 10000;
            v /= 10000;
        }
        func_02028bf0(buf, 0x14, data_ov123_020ddcf8, parts[0], parts[1], parts[2], parts[3]);
    } else {
        func_02028bf0(buf, 0x14, data_ov123_020ddd20);
    }
    func_ov123_020c9988(win, data_ov123_020d7e3c.x, data_ov123_020d7e3c.y, data_ov123_020d7e3c.w, data_ov123_020d7e3c.h, 2,
                        0x480, buf);
    func_ov123_020c98a8(win);
}
