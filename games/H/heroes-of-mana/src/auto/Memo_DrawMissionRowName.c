/* compiler: 2.0/sp1p5 */
extern unsigned short data_ov117_020f0fc4[];
extern unsigned char data_ov117_020f10c4[];
extern int data_ov117_020f23e0[];
extern unsigned char data_ov117_020f2874[];
void Memo_ClearRowNameOam(int);
void Memo_UpdateFrame();
void Memo_DrawMainScreen();
void Memo_DrawMissionNameObj(int, int, int, int, int, void *);
void Memo_DrawMissionRowName(int a0, int a1, int a2) {
    int idx;
    unsigned int v;
    idx = (((unsigned char *) data_ov117_020f0fc4)[0x10D] + a0) % 12;
    v   = (unsigned int) (data_ov117_020f0fc4[(((unsigned char *) data_ov117_020f0fc4)[0x10D] + a0)] << 19) >> 24;
    data_ov117_020f23e0[2] = idx * 32 + 0x550;
    if (v == data_ov117_020f10c4[idx]) {
        return;
    }
    Memo_ClearRowNameOam(idx);
    if (a1 == 1) {
        Memo_UpdateFrame();
    }
    idx                      = (((unsigned char *) data_ov117_020f0fc4)[0x10D] + a0) % 12;
    data_ov117_020f23e0[2]   = idx * 32 + 0x550;
    data_ov117_020f10c4[idx] = v;
    idx                      = (((unsigned char *) data_ov117_020f0fc4)[0x10D] + a0) % 12;
    Memo_DrawMissionNameObj(0, 0, v, 0, a2, data_ov117_020f2874 + idx * 64);
    if (a1 != 2) {
        return;
    }
    Memo_DrawMainScreen();
}