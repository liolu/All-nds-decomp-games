/* compiler: 2.0/sp1p5 */
typedef struct {
    unsigned int a;
    unsigned int b;
} E8;
extern E8 data_ov117_020f16f8[];
extern unsigned char data_ov117_020f1d38[];
extern int data_ov117_020f23c0[];
extern unsigned char data_ov117_020f2854[];
void func_ov117_020e56e4(int);
void func_ov117_020e39a8();
void func_ov117_020e9cb0();
void func_ov117_020ec168(int, int, int, int, int, void *);
void func_ov117_020e69a8(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx                    = (((unsigned char *) data_ov117_020f16f8)[0x64D] + a0) % 12;
    v                      = (data_ov117_020f16f8[(((unsigned char *) data_ov117_020f16f8)[0x64D] + a0)].a << 20) >> 23;
    data_ov117_020f23c0[2] = idx * 40 + 0x550;
    if (v == data_ov117_020f1d38[idx]) {
        return;
    }
    func_ov117_020e56e4(idx);
    if (a1 == 1) {
        func_ov117_020e39a8();
    }
    idx                      = (((unsigned char *) data_ov117_020f16f8)[0x64D] + a0) % 12;
    data_ov117_020f23c0[2]   = idx * 40 + 0x550;
    data_ov117_020f1d38[idx] = v;
    idx                      = (((unsigned char *) data_ov117_020f16f8)[0x64D] + a0) % 12;
    func_ov117_020ec168(0, 0, v, 0, a2, data_ov117_020f2854 + idx * 64);
    if (a1 != 2) {
        return;
    }
    func_ov117_020e9cb0();
}
