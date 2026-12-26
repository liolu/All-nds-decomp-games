/* compiler: 2.0/sp1p5 */
typedef struct {
    unsigned int a;
    unsigned int b;
} E8;
extern E8 data_ov117_020ece5c[];
extern unsigned char data_ov117_020ed49c[];
extern int data_ov117_020ed4c0[];
extern unsigned char data_ov117_020ed950[];
void func_ov117_020e07bc(int);
void func_ov117_020dea80();
void func_ov117_020e4d84();
void func_ov117_020e7168(int, int, int, int, int, void *);
void func_ov117_020e17b0(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx                    = (((unsigned char *) data_ov117_020ece5c)[0x64D] + a0) % 12;
    v                      = (data_ov117_020ece5c[(((unsigned char *) data_ov117_020ece5c)[0x64D] + a0)].a << 20) >> 23;
    data_ov117_020ed4c0[2] = idx * 32 + 0x550;
    if (v == data_ov117_020ed49c[idx]) {
        return;
    }
    func_ov117_020e07bc(idx);
    if (a1 == 1) {
        func_ov117_020dea80();
    }
    idx                      = (((unsigned char *) data_ov117_020ece5c)[0x64D] + a0) % 12;
    data_ov117_020ed4c0[2]   = idx * 32 + 0x550;
    data_ov117_020ed49c[idx] = v;
    idx                      = (((unsigned char *) data_ov117_020ece5c)[0x64D] + a0) % 12;
    func_ov117_020e7168(0, 0, v, 0, a2, data_ov117_020ed950 + idx * 64);
    if (a1 != 2) {
        return;
    }
    func_ov117_020e4d84();
}
