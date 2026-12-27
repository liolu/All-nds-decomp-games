/* compiler: 2.0/sp1p5  */
/* func_02142d28 from harvest-moon-ds/src/auto/func_02142d28.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_0202cc6c(void);
extern void func_0202cc80(s32);
extern void func_0202b150(s32);
extern void func_0202afac(s32, void *);
extern void func_0202b0f0(s32);
extern u16 data_0210139c;
extern s32 data_021013a0[];
extern s8 func_0202d1e0[];
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
void func_0202cfe8(void) {
    SH *sh = (SH *) 0x027FFC00;
    s32 r4 = func_0202cc6c();
    if (data_0210139c == 0) {
        s32 i, ip, lr, cnt;
        data_0210139c = 1;
        sh->mask      = 0;
        for (i = 0; i < 0x20; i++) {
            data_021013a0[i] = 0;
        }
        *(volatile u16 *) 0x04000184 = 0xC408;
        func_0202b150(0x40000);
        func_0202afac(0x40000, func_0202d1e0);
        func_0202b0f0(0x40000);
        cnt = 0;
        for (;;) {
            lr                           = *(volatile u16 *) 0x04000180 & 0xF;
            *(volatile u16 *) 0x04000180 = lr << 8;
            if (lr == 0 && cnt > 4) {
                break;
            }
            ip = 1000;
            if ((*(volatile u16 *) 0x04000180 & 0xF) == lr) {
                for (;;) {
                    if (ip <= 0) {
                        cnt = 0;
                        break;
                    }
                    ip--;
                    if ((*(volatile u16 *) 0x04000180 & 0xF) != lr) {
                        break;
                    }
                }
            }
            cnt++;
        }
    }
    func_0202cc80(r4);
}
