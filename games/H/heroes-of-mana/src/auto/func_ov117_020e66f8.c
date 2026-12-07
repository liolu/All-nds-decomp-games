/* compiler: 2.0/sp1p5 */
typedef struct {
    unsigned int a;
    unsigned int b;
} E8;
extern E8 data_ov117_020f1d7c[];
extern unsigned char data_ov117_020f23bc[];
extern int data_ov117_020f23e0[];
extern unsigned char data_ov117_020f2874[];
void func_ov117_020e5704(int);
void func_ov117_020e39c8();
void func_ov117_020e9cd0();
void func_ov117_020ec05c(int, int, int, int, int, void *);
void func_ov117_020e66f8(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx                    = (((unsigned char *) data_ov117_020f1d7c)[0x64D] + a0) % 12;
    v                      = (data_ov117_020f1d7c[(((unsigned char *) data_ov117_020f1d7c)[0x64D] + a0)].a << 20) >> 23;
    data_ov117_020f23e0[2] = idx * 32 + 0x550;
    if (v == data_ov117_020f23bc[idx]) {
        return;
    }
    func_ov117_020e5704(idx);
    if (a1 == 1) {
        func_ov117_020e39c8();
    }
    idx                      = (((unsigned char *) data_ov117_020f1d7c)[0x64D] + a0) % 12;
    data_ov117_020f23e0[2]   = idx * 32 + 0x550;
    data_ov117_020f23bc[idx] = v;
    idx                      = (((unsigned char *) data_ov117_020f1d7c)[0x64D] + a0) % 12;
    func_ov117_020ec05c(0, 0, v, 0, a2, data_ov117_020f2874 + idx * 64);
    if (a1 != 2) {
        return;
    }
    func_ov117_020e9cd0();
}
