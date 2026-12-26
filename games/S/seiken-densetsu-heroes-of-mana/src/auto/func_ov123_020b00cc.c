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
s32 func_ov123_020c58d0(s32, s32);
void OS_GetMacAddress(u8 *);
void func_0202b46c(char *, s32, const char *, ...);
void func_ov123_020c55d0(s32, s32, s32, s32, s32, s32, s32, char *);
void func_ov123_020a1770(S5a *);
void func_ov123_020c54f0(s32);
extern Rect data_ov123_020d36bc;
extern Rect data_ov123_020d36c4;
extern char data_ov123_020d953c[];
extern char data_ov123_020d9578[];
extern char data_ov123_020d95a0[];

void func_ov123_020b00cc(void) {
    S5a id;
    u32 parts[4];
    u8 mac[6];
    char buf[0x2c];
    s32 win;
    u64 v;
    s32 i;

    win = func_ov123_020c58d0(0, 0);
    OS_GetMacAddress(mac);
    func_0202b46c(buf, 0x14, data_ov123_020d953c, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    func_ov123_020c55d0(win, data_ov123_020d36bc.x, data_ov123_020d36bc.y, data_ov123_020d36bc.w, data_ov123_020d36bc.h, 2,
                        0x480, buf);
    func_ov123_020a1770(&id);
    v = id.a;
    if (v != 0) {
        parts[3] = (v % 10) * 1000;
        v /= 10;
        for (i = 0; i < 3; i++) {
            parts[2 - i] = v % 10000;
            v /= 10000;
        }
        func_0202b46c(buf, 0x14, data_ov123_020d9578, parts[0], parts[1], parts[2], parts[3]);
    } else {
        func_0202b46c(buf, 0x14, data_ov123_020d95a0);
    }
    func_ov123_020c55d0(win, data_ov123_020d36c4.x, data_ov123_020d36c4.y, data_ov123_020d36c4.w, data_ov123_020d36c4.h, 2,
                        0x480, buf);
    func_ov123_020c54f0(win);
}
