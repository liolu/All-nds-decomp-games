/* compiler: 2.0/sp1p5 */
extern unsigned short data_ov117_020ec0a4[];
extern unsigned char data_ov117_020ec1a4[];
extern int data_ov117_020ed4c0[];
extern unsigned char data_ov117_020ed950[];
void func_ov117_020e07bc(int);
void func_ov117_020dea80();
void func_ov117_020e4d84();
void func_ov117_020e75bc(int, int, int, int, int, void *);
void func_ov117_020e1648(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx = (((unsigned char *) data_ov117_020ec0a4)[0x10D] + a0) % 12;
    v   = (unsigned int) (data_ov117_020ec0a4[(((unsigned char *) data_ov117_020ec0a4)[0x10D] + a0)] << 19) >> 24;
    data_ov117_020ed4c0[2] = idx * 32 + 0x550;
    if (v == data_ov117_020ec1a4[idx]) {
        return;
    }
    func_ov117_020e07bc(idx);
    if (a1 == 1) {
        func_ov117_020dea80();
    }
    idx                      = (((unsigned char *) data_ov117_020ec0a4)[0x10D] + a0) % 12;
    data_ov117_020ed4c0[2]   = idx * 32 + 0x550;
    data_ov117_020ec1a4[idx] = v;
    idx                      = (((unsigned char *) data_ov117_020ec0a4)[0x10D] + a0) % 12;
    func_ov117_020e75bc(0, 0, v, 0, a2, data_ov117_020ed950 + idx * 64);
    if (a1 != 2) {
        return;
    }
    func_ov117_020e4d84();
}