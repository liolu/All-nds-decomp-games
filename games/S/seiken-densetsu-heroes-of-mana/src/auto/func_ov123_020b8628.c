/* compiler: 1.2/sp3 */
typedef unsigned int u32;
typedef struct G {
    char pad[0x40];
    signed char b40;
} G;
extern G *data_ov123_020dfb34;
extern unsigned char data_ov123_020d38ac[];
extern char func_ov123_020b6910;
extern char func_ov123_020b829c;
extern int func_ov123_020b7ae8(void);
extern void func_ov123_020bf32c(int);
extern void func_ov123_020b85b0(int);
extern void func_ov123_020b8578(int);
extern void func_ov123_020b6b18(void);
extern int func_ov123_020b695c(void);
extern void func_ov123_020c0fdc(int, int, int, int, int);
extern void func_ov123_020ae09c(void *);
extern int func_ov123_020b72d4(int);
extern void func_ov123_020b79c4(int, int, int);
extern void func_ov123_020b75a8(void);
extern void func_ov123_020bdff4(void);

void func_ov123_020b8628(u32 a) {
    if (func_ov123_020b7ae8() == 0) {
        func_ov123_020bf32c(9);
        return;
    }
    switch (a) {
        case 2:
        case 3:
            func_ov123_020bf32c(6);
            func_ov123_020b85b0(((a - 2) ^ 1) != 0);
            return;
        case 7:
        case 8:
            func_ov123_020bf32c(6);
            func_ov123_020b8578(((a - 7) ^ 1) != 0);
            return;
        default:
            data_ov123_020dfb34->b40 = a;
            if (a - 0xb <= 1) {
                func_ov123_020b6b18();
                if (func_ov123_020b695c() == 0) {
                    func_ov123_020bf32c(9);
                    func_ov123_020c0fdc(6, 1, 1, -1, 0);
                    func_ov123_020ae09c(&func_ov123_020b6910);
                    return;
                }
                if (a == 0xb) {
                    func_ov123_020bf32c(6);
                } else {
                    func_ov123_020bf32c(0xe);
                }
            } else if (a == 0xd) {
                func_ov123_020b6b18();
                func_ov123_020bf32c(7);
            } else {
                func_ov123_020bf32c(6);
                func_ov123_020b79c4(0, 1, func_ov123_020b72d4(data_ov123_020d38ac[a]));
                func_ov123_020b75a8();
            }
            func_ov123_020bdff4();
            func_ov123_020ae09c(&func_ov123_020b829c);
            return;
    }
}
